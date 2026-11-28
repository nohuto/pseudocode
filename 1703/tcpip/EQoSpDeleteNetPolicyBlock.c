/*
 * XREFs of EQoSpDeleteNetPolicyBlock @ 0x1C0153594
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C0151E14 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C01532F4 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C0153B0C (EQoSpMergePolicyTableNetPolicies.c)
 * Callees:
 *     EQoSDeleteAppName @ 0x1C0151F8C (EQoSDeleteAppName.c)
 *     EQoSDeletePolicyOwner @ 0x1C0152010 (EQoSDeletePolicyOwner.c)
 *     EQoSCleanupQoSProfile @ 0x1C0158A6C (EQoSCleanupQoSProfile.c)
 */

void __fastcall EQoSpDeleteNetPolicyBlock(_QWORD *a1, _DWORD *a2)
{
  _QWORD **v4; // rcx
  void **v5; // rax
  __int64 v6; // rcx
  __int64 i; // rdi
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 *v10; // rdx
  __int64 **v11; // rax

  v4 = (_QWORD **)*a1;
  v5 = (void **)a1[1];
  if ( v4[1] != a1 || *v5 != a1 )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  v6 = a1[2];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 16), 0xFFFFFFFF) == 1 )
    EQoSDeletePolicyOwner((_QWORD *)v6);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 8); i = (unsigned int)(i + 1) )
  {
    v8 = a1[18 * i + 21];
    if ( v8 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
      EQoSDeleteAppName((_QWORD *)v8);
    v9 = (__int64 *)a1[18 * i + 22];
    if ( v9 )
    {
      if ( *((_DWORD *)v9 + 12) != -1 || v9[7] != -1 )
        --*a2;
      v10 = (__int64 *)*v9;
      v11 = (__int64 **)v9[1];
      if ( *(__int64 **)(*v9 + 8) != v9 || *v11 != v9 )
        __fastfail(3u);
      *v11 = v10;
      v10[1] = (__int64)v11;
      if ( _InterlockedDecrement((volatile signed __int32 *)v9 + 8) == 1 )
        EQoSCleanupQoSProfile(v9);
    }
  }
  a2[1] -= i;
  ExFreePoolWithTag(a1, 0x6E505145u);
}
