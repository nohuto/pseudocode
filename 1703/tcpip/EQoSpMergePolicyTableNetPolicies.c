/*
 * XREFs of EQoSpMergePolicyTableNetPolicies @ 0x1C0153B0C
 * Callers:
 *     EQoSpMergePolicyTableList @ 0x1C01538C8 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSInsertNetPolicyBlock @ 0x1C0152198 (EQoSInsertNetPolicyBlock.c)
 *     EQoSLookupPolicyTableEx @ 0x1C0152278 (EQoSLookupPolicyTableEx.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C0153350 (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C0153594 (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpTransplantNetBlock @ 0x1C0154F8C (EQoSpTransplantNetBlock.c)
 */

_QWORD **__fastcall EQoSpMergePolicyTableNetPolicies(PSID Sid1, __int64 a2, _QWORD **a3, _DWORD *a4)
{
  __int64 *v4; // rbx
  void *v9; // rdx
  __int64 *v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // r9
  __int64 **v13; // r8
  __int64 **v14; // r8
  _QWORD *v15; // rsi
  _QWORD *v16; // rbx
  __int64 **v17; // rdi
  _QWORD *v18; // r12
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rcx
  __int64 *i; // rbx
  __int64 *v24; // r14
  __int64 v25; // rax
  _QWORD **result; // rax
  __int64 v27; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v28; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v29; // [rsp+30h] [rbp-10h]

  v4 = (__int64 *)EQoSPolicyTableList;
  v29 = (__int64 *)&v28;
  v28 = &v28;
  while ( v4 != &EQoSPolicyTableList )
  {
    if ( !Sid1 || (v9 = (void *)v4[4]) != 0LL && RtlEqualSid(Sid1, v9) )
    {
      v10 = (__int64 *)v4[5];
      while ( v10 != v4 + 5 )
      {
        v11 = v10;
        v10 = (__int64 *)*v10;
        if ( v11[2] == a2 )
        {
          v12 = *v11;
          v13 = (__int64 **)v11[1];
          if ( *(__int64 **)(*v11 + 8) != v11 || *v13 != v11 )
            __fastfail(3u);
          *v13 = (__int64 *)v12;
          *(_QWORD *)(v12 + 8) = v13;
          v14 = (__int64 **)v29;
          if ( (_QWORD **)*v29 != &v28 )
            __fastfail(3u);
          v11[1] = (__int64)v29;
          *v11 = (__int64)&v28;
          *v14 = v11;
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
      v16 = v15;
      v15 = (_QWORD *)*v15;
      v17 = (__int64 **)(v16 + 5);
      if ( *v17 != (__int64 *)v17 )
      {
        v18 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, (void *)v16[4], &v27);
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
          v19 = *v16;
          v20 = (__int64 *)v16[1];
          if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v20 != v16 )
            __fastfail(3u);
          *v20 = v19;
          *(_QWORD *)(v19 + 8) = v20;
          v21 = v27;
          v22 = *(_QWORD **)(v27 + 8);
          if ( *v22 != v27 )
            __fastfail(3u);
          *v16 = v27;
          v16[1] = v22;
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
    if ( v28 == &v28 )
      break;
    EQoSpDeleteNetPolicyBlock(v28, a4);
  }
  return result;
}
