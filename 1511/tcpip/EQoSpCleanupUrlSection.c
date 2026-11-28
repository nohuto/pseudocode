/*
 * XREFs of EQoSpCleanupUrlSection @ 0x1C0148A08
 * Callers:
 *     EQoSCleanupPolicyTable @ 0x1C00B76B0 (EQoSCleanupPolicyTable.c)
 *     EQoSpMergePolicyTableList @ 0x1C0148B50 (EQoSpMergePolicyTableList.c)
 *     EQoSpTrimUserPolicyList @ 0x1C014A1CC (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x1C00B1F58 (EQoSCleanupQoSProfile.c)
 *     EQoSPolicyFreeCookedUrl @ 0x1C01480F0 (EQoSPolicyFreeCookedUrl.c)
 */

void __fastcall EQoSpCleanupUrlSection(_DWORD *a1, __int64 a2)
{
  __int64 i; // rdi
  __int64 v5; // rsi
  void *v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rax

  for ( i = 0LL; (unsigned int)i < *a1; i = (unsigned int)(i + 1) )
  {
    v5 = 24 * i;
    v6 = *(void **)&a1[24 * i + 4];
    if ( v6 )
      ExFreePoolWithTag(v6, 0x72555145u);
    EQoSPolicyFreeCookedUrl(&a1[v5 + 6]);
    v7 = *(_QWORD **)&a1[v5 + 24];
    if ( v7 )
    {
      v8 = *v7;
      v9 = (_QWORD *)v7[1];
      if ( *(_QWORD **)(*v7 + 8LL) != v7 || (_QWORD *)*v9 != v7 )
        __fastfail(3u);
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      if ( _InterlockedDecrement((volatile signed __int32 *)v7 + 8) == 1 )
        EQoSCleanupQoSProfile((__int64 **)v7);
    }
  }
  *(_DWORD *)(a2 + 4) -= i;
  ExFreePoolWithTag(a1, 0x70555145u);
}
