/*
 * XREFs of EQoSpAllocateAndInitializePolicy @ 0x1C02081E0
 * Callers:
 *     EQoSpNetRateControlSet @ 0x1C0208584 (EQoSpNetRateControlSet.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     EQoSpFreePolicy @ 0x1C02083C8 (EQoSpFreePolicy.c)
 *     EQoSpInitializePolicyObjectHeader @ 0x1C0208444 (EQoSpInitializePolicyObjectHeader.c)
 */

_DWORD *__fastcall EQoSpAllocateAndInitializePolicy(__int64 a1)
{
  _QWORD *PoolWithTag; // rax
  _DWORD *v3; // rbx
  unsigned int v4; // r14d
  PVOID v5; // rax
  int i; // ecx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r10
  __int64 v10; // rdx
  _WORD *v11; // rdi
  PWCH Buffer; // rdx
  __int64 v13; // rcx
  int v14; // esi
  _UNICODE_STRING GuidString; // [rsp+20h] [rbp-28h] BYREF

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x79535145u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    v4 = (*(_DWORD *)(a1 + 32) & 0x10) != 0 ? 64 : 24;
    if ( (*(_DWORD *)(a1 + 32) & 8) == 0 )
      v4 = (*(_DWORD *)(a1 + 32) & 0x10) != 0 ? 0x28 : 0;
    v5 = ExAllocatePoolWithTag((POOL_TYPE)512, v4 + 190, 0x79535145u);
    *(_QWORD *)v3 = v5;
    if ( !v5 )
      goto LABEL_21;
    v3[2] = v4 + 190;
    memset(v5, 0, v4 + 190);
    **(_DWORD **)v3 = 1;
    *(_QWORD *)(*(_QWORD *)v3 + 64LL) = 80LL;
    *(_QWORD *)(*(_QWORD *)v3 + 72LL) = *(_QWORD *)(*(_QWORD *)v3 + 64LL) + 32LL;
    for ( i = 0; i < 2; *(_DWORD *)(*(_QWORD *)v3 + 28LL) |= i )
      ++i;
    *(_DWORD *)(*(_QWORD *)v3 + 28LL) |= 4u;
    v7 = *(_QWORD *)v3;
    v8 = *(_QWORD *)(*(_QWORD *)v3 + 64LL);
    *(_DWORD *)(v7 + v8) = 2098159;
    *(_OWORD *)(v7 + v8 + 16) = *(_OWORD *)*(_QWORD *)(a1 + 24);
    v9 = *(_QWORD *)v3 + *(_QWORD *)(*(_QWORD *)v3 + 72LL);
    v10 = v9;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      v10 = EQoSpInitializePolicyObjectHeader(*(_QWORD *)v3, v9, 2003LL);
    if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
      EQoSpInitializePolicyObjectHeader(*(_QWORD *)v3, v10, 2001LL);
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(*(_QWORD *)v3 + 16LL) = *(_QWORD *)(*(_QWORD *)v3 + 72LL) + v4;
    v11 = (_WORD *)(*(_QWORD *)v3 + *(_QWORD *)(*(_QWORD *)v3 + 16LL));
    if ( RtlStringFromGUID(*(const GUID *const *)(a1 + 24), &GuidString) < 0 )
      goto LABEL_21;
    Buffer = GuidString.Buffer;
    v13 = 39LL;
    v14 = 0;
    do
    {
      if ( v13 == -2147483607 )
        break;
      if ( !*Buffer )
        break;
      *v11++ = *Buffer++;
      --v13;
    }
    while ( v13 );
    if ( !v13 )
    {
      --v11;
      v14 = -2147483643;
    }
    *v11 = 0;
    if ( v14 >= 0 )
      *(_WORD *)(*(_QWORD *)v3 + 24LL) = 76;
    RtlFreeUnicodeString(&GuidString);
    if ( v14 < 0 )
    {
LABEL_21:
      EQoSpFreePolicy(v3);
      return 0LL;
    }
  }
  return v3;
}
