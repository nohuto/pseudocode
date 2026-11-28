/*
 * XREFs of EQoSpMergePolicyTableNetPolicies @ 0x1C015DC80
 * Callers:
 *     EQoSpMergePolicyTableList @ 0x1C015DA3C (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSInsertNetPolicyBlock @ 0x1C015C310 (EQoSInsertNetPolicyBlock.c)
 *     EQoSLookupPolicyTableEx @ 0x1C015C3F0 (EQoSLookupPolicyTableEx.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C015D4C8 (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C015D708 (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpTransplantNetBlock @ 0x1C015F108 (EQoSpTransplantNetBlock.c)
 */

PVOID *__fastcall EQoSpMergePolicyTableNetPolicies(PSID Sid1, PVOID *a2, _QWORD **a3, _DWORD *a4)
{
  PVOID *v4; // rbx
  PVOID v9; // rdx
  PVOID *v10; // rcx
  PVOID **v11; // rax
  PVOID *v12; // r8
  PVOID ***v13; // r9
  PVOID *v14; // r8
  _QWORD *v15; // rsi
  _QWORD *v16; // rbx
  _QWORD *v17; // rdi
  _QWORD *v18; // r12
  __int64 v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rcx
  _QWORD *i; // rbx
  _QWORD *v24; // r14
  __int64 v25; // rax
  PVOID *result; // rax
  __int64 v27; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+28h] [rbp-18h] BYREF
  PVOID *p_P; // [rsp+30h] [rbp-10h]

  v4 = (PVOID *)EQoSPolicyTableList;
  p_P = &P;
  P = &P;
  while ( v4 != &EQoSPolicyTableList )
  {
    if ( !Sid1 || (v9 = v4[4]) != 0LL && RtlEqualSid(Sid1, v9) )
    {
      v10 = (PVOID *)v4[5];
      while ( v10 != v4 + 5 )
      {
        v11 = (PVOID **)v10;
        v10 = (PVOID *)*v10;
        if ( v11[2] == a2 )
        {
          v12 = *v11;
          if ( (*v11)[1] != v11 || (v13 = (PVOID ***)v11[1], *v13 != v11) )
            __fastfail(3u);
          *v13 = (PVOID **)v12;
          v12[1] = v13;
          v14 = p_P;
          if ( *p_P != &P )
            __fastfail(3u);
          v11[1] = p_P;
          *v11 = &P;
          *v14 = v11;
          p_P = (PVOID *)v11;
        }
      }
    }
    v4 = (PVOID *)*v4;
  }
  if ( a3 )
  {
    v15 = *a3;
    while ( v15 != a3 )
    {
      v16 = v15;
      v15 = (_QWORD *)*v15;
      v17 = v16 + 5;
      if ( (_QWORD *)*v17 != v17 )
      {
        v18 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, (void *)v16[4], &v27);
        if ( v18 )
        {
          while ( (_QWORD *)*v17 != v17 )
          {
            v24 = (_QWORD *)*v17;
            if ( *(_QWORD **)(*v17 + 8LL) != v17 || (v25 = *v24, *(_QWORD **)(*v24 + 8LL) != v24) )
              __fastfail(3u);
            *v17 = v25;
            *(_QWORD *)(v25 + 8) = v17;
            EQoSInsertNetPolicyBlock((__int64)v18, v24);
            EQoSpTransplantNetBlock(v24, &P, a4);
          }
          EQoSpCleanupPolicyTableIfEmpty(v16);
        }
        else
        {
          v19 = *v16;
          if ( *(_QWORD **)(*v16 + 8LL) != v16 || (v20 = (_QWORD *)v16[1], (_QWORD *)*v20 != v16) )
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
          for ( i = (_QWORD *)*v17; i != v17; i = (_QWORD *)*i )
            EQoSpTransplantNetBlock(i, &P, a4);
        }
      }
    }
  }
  while ( 1 )
  {
    result = &P;
    if ( P == &P )
      break;
    EQoSpDeleteNetPolicyBlock(P, a4);
  }
  return result;
}
