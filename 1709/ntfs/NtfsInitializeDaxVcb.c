/*
 * XREFs of NtfsInitializeDaxVcb @ 0x1C004AB80
 * Callers:
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C013519C (NtfsUpdateVcbFromGptAttributes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C02259B0 (FsLibGetAddressRangesForSingleVolumeExtent.c)
 */

void __fastcall NtfsInitializeDaxVcb(__int64 a1, __int64 a2)
{
  PVOID PoolWithTag; // rdi
  struct _KEVENT *v5; // rbx
  int AddressRangesForSingleVolumeExtent; // [rsp+40h] [rbp-38h]
  __int64 v7; // [rsp+50h] [rbp-28h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h]
  __int64 v9; // [rsp+60h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 0x7346744Eu);
  v7 = 1LL;
  AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                         *(_QWORD *)(a2 + 216),
                                         (__int64)PoolWithTag,
                                         72,
                                         (__int64)&v7,
                                         24);
  if ( AddressRangesForSingleVolumeExtent < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)AddressRangesForSingleVolumeExtent, 2229350LL);
    NtfsRaiseStatusInternal(a1, AddressRangesForSingleVolumeExtent, 0, 0, 2229350LL);
  }
  if ( HIDWORD(v7) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 2229363LL);
    NtfsRaiseStatusInternal(a1, -1073740646, 0, 0, 2229363LL);
  }
  v5 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x20uLL, 0x7346744Eu);
  memset(v5, 0, 0x20uLL);
  *(_QWORD *)&v5[1].Header.Lock = v8 << 12;
  KeInitializeEvent(v5, NotificationEvent, 1u);
  *(_QWORD *)(a2 + 9376) = v5;
  ExFreePoolWithTag(PoolWithTag, 0);
}
