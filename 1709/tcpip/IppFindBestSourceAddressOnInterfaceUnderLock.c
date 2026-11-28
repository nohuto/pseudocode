/*
 * XREFs of IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0013D5C
 * Callers:
 *     IppFindBestSourceAddressOnInterface @ 0x1C00100DC (IppFindBestSourceAddressOnInterface.c)
 *     Ipv4pGetSolicitationSource @ 0x1C01903A0 (Ipv4pGetSolicitationSource.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0191118 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C019137C (Icmpv4RouterSolicitationTimeout.c)
 * Callees:
 *     IppLookupPrefixPolicy @ 0x1C0010140 (IppLookupPrefixPolicy.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0015F14 (IppEnumerateAdaptiveTableEntry.c)
 *     IppUpdateBestSourceAddress @ 0x1C0026F70 (IppUpdateBestSourceAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterfaceUnderLock(__int64 *a1, IN6_ADDR *Buf1, __int64 a3)
{
  __int64 v3; // rax
  __int64 v7; // r9
  int v8; // esi
  int v9; // r15d
  int v10; // r12d
  __int64 v11; // rax
  __int64 v12; // r10
  size_t Size; // [rsp+38h] [rbp-90h]
  int v15; // [rsp+50h] [rbp-78h] BYREF
  int v16; // [rsp+54h] [rbp-74h] BYREF
  int v17[2]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v18; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v19[32]; // [rsp+68h] [rbp-60h] BYREF

  v3 = *a1;
  *(_QWORD *)v17 = 0LL;
  v15 = 0;
  v16 = 0;
  v7 = *(_QWORD *)(v3 + 40);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v9 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v7 + 168))(Buf1);
  IppLookupPrefixPolicy(Buf1, v8, &v18);
  memset(v19, 0, sizeof(v19));
  v10 = HIDWORD(v18);
  do
  {
    v11 = IppEnumerateAdaptiveTableEntry(a1 + 75, v19);
    if ( !v11 )
      break;
    LODWORD(Size) = v8;
  }
  while ( (unsigned int)IppUpdateBestSourceAddress(
                          (int)v11 - 72,
                          (int)v17,
                          (int)&v16,
                          (int)&v15,
                          Buf1,
                          v9,
                          v10,
                          Size,
                          (__int64)a1,
                          a3) != 1 );
  v12 = *(_QWORD *)v17;
  if ( *(_QWORD *)v17 )
    CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)v17 + 32LL), 1LL);
  return v12;
}
