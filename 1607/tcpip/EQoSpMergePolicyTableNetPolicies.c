/*
 * XREFs of EQoSpMergePolicyTableNetPolicies @ 0x1C0152E80
 * Callers:
 *     EQoSpMergePolicyTableList @ 0x1C0152C4C (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSLookupPolicyTableEx @ 0x1C00BD730 (EQoSLookupPolicyTableEx.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C00BDB80 (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C00BE0C0 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C00BEDEC (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpTransplantNetBlock @ 0x1C0154148 (EQoSpTransplantNetBlock.c)
 */

void ***__fastcall EQoSpMergePolicyTableNetPolicies(PSID Sid1, void **a2, _QWORD **a3, _DWORD *a4)
{
  __int64 *v4; // rbx
  void *v9; // rdx
  __int64 *v10; // rcx
  void ***v11; // rax
  void **v12; // r9
  void ****v13; // r8
  void ***v14; // r8
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  __int64 **v17; // rdi
  _QWORD *v18; // r12
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rax
  __int64 *v22; // rcx
  __int64 *i; // rbx
  __int64 *v24; // r14
  __int64 v25; // rax
  void ***result; // rax
  __int64 v27; // [rsp+20h] [rbp-20h] BYREF
  void **v28; // [rsp+28h] [rbp-18h] BYREF
  void ***v29; // [rsp+30h] [rbp-10h]

  v4 = (__int64 *)EQoSPolicyTableList;
  v29 = &v28;
  v28 = (void **)&v28;
  while ( v4 != &EQoSPolicyTableList )
  {
    if ( !Sid1 || (v9 = (void *)v4[4]) != 0LL && RtlEqualSid(Sid1, v9) )
    {
      v10 = (__int64 *)v4[5];
      while ( v10 != v4 + 5 )
      {
        v11 = (void ***)v10;
        v10 = (__int64 *)*v10;
        if ( v11[2] == a2 )
        {
          v12 = *v11;
          v13 = (void ****)v11[1];
          if ( (*v11)[1] != v11 || *v13 != v11 )
            __fastfail(3u);
          *v13 = (void ***)v12;
          v12[1] = v13;
          v14 = v29;
          if ( *v29 != (void **)&v28 )
            __fastfail(3u);
          v11[1] = (void **)v29;
          *v11 = (void **)&v28;
          *v14 = (void **)v11;
          v29 = v11;
        }
      }
    }
    v4 = (__int64 *)*v4;
  }
  if ( a3 )
  {
    v15 = *a3;
    while ( v15 != a3 )
    {
      v16 = (__int64)v15;
      v15 = (_QWORD *)*v15;
      v17 = (__int64 **)(v16 + 40);
      if ( *v17 != (__int64 *)v17 )
      {
        v18 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, *(void **)(v16 + 32), &v27);
        if ( v18 )
        {
          while ( *v17 != (__int64 *)v17 )
          {
            v24 = *v17;
            v25 = **v17;
            if ( (__int64 **)(*v17)[1] != v17 || *(__int64 **)(v25 + 8) != v24 )
              __fastfail(3u);
            *v17 = (__int64 *)v25;
            *(_QWORD *)(v25 + 8) = v17;
            EQoSInsertNetPolicyBlock((__int64)v18, v24);
            EQoSpTransplantNetBlock(v24, &v28, a4);
          }
          EQoSpCleanupPolicyTableIfEmpty(v16);
        }
        else
        {
          v19 = *(_QWORD *)v16;
          v20 = *(_QWORD **)(v16 + 8);
          if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 || *v20 != v16 )
            __fastfail(3u);
          *v20 = v19;
          *(_QWORD *)(v19 + 8) = v20;
          v21 = v27;
          v22 = *(__int64 **)(v27 + 8);
          if ( *v22 != v27 )
            __fastfail(3u);
          *(_QWORD *)v16 = v27;
          *(_QWORD *)(v16 + 8) = v22;
          *v22 = v16;
          *(_QWORD *)(v21 + 8) = v16;
          for ( i = *v17; i != (__int64 *)v17; i = (__int64 *)*i )
            EQoSpTransplantNetBlock(i, &v28, a4);
        }
      }
    }
  }
  while ( 1 )
  {
    result = &v28;
    if ( v28 == (void **)&v28 )
      break;
    EQoSpDeleteNetPolicyBlock(v28, a4);
  }
  return result;
}
