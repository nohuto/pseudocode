/*
 * XREFs of EQoSpCleanupUrlSection @ 0x1C0153388
 * Callers:
 *     EQoSCleanupPolicyTable @ 0x1C015154C (EQoSCleanupPolicyTable.c)
 *     EQoSpMergePolicyTableList @ 0x1C01538C8 (EQoSpMergePolicyTableList.c)
 *     EQoSpTrimUserPolicyList @ 0x1C01550DC (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSPolicyFreeCookedUrl @ 0x1C0152864 (EQoSPolicyFreeCookedUrl.c)
 *     EQoSCleanupQoSProfile @ 0x1C0158A6C (EQoSCleanupQoSProfile.c)
 */

void __fastcall EQoSpCleanupUrlSection(_DWORD *a1, __int64 a2)
{
  __int64 i; // rdi
  __int64 v5; // rsi
  void *v6; // rcx
  volatile signed __int32 *v7; // rcx
  __int64 *v8; // rdx
  __int64 **v9; // rax

  for ( i = 0LL; (unsigned int)i < *a1; i = (unsigned int)(i + 1) )
  {
    v5 = 24 * i;
    v6 = *(void **)&a1[24 * i + 4];
    if ( v6 )
      ExFreePoolWithTag(v6, 0x72555145u);
    EQoSPolicyFreeCookedUrl((__int64)&a1[v5 + 6]);
    v7 = *(volatile signed __int32 **)&a1[v5 + 24];
    if ( v7 )
    {
      v8 = *(__int64 **)v7;
      v9 = (__int64 **)*((_QWORD *)v7 + 1);
      if ( *(volatile signed __int32 **)(*(_QWORD *)v7 + 8LL) != v7 || *v9 != (__int64 *)v7 )
        __fastfail(3u);
      *v9 = v8;
      v8[1] = (__int64)v9;
      if ( _InterlockedDecrement(v7 + 8) == 1 )
        EQoSCleanupQoSProfile(v7);
    }
  }
  *(_DWORD *)(a2 + 4) -= i;
  ExFreePoolWithTag(a1, 0x70555145u);
}
