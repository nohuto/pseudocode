/*
 * XREFs of IppGetNextAddress @ 0x1C00A2F04
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1C006065C (IppGetAllLocalAddressParameters.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C00A2CA0 (IpFlcReturnNetworkAddressList.c)
 *     IppInterfaceRundown @ 0x1C00A4C34 (IppInterfaceRundown.c)
 *     IppSetWolParametersWorker @ 0x1C00A9370 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A9514 (IppUpdateWolForAllAddresses.c)
 *     Ipv4pProcessTimestampOption @ 0x1C016F2F8 (Ipv4pProcessTimestampOption.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C016FBA0 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0066B70 (IppEnumerateAdaptiveTableEntry.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppGetNextAddress(volatile signed __int32 *a1, const void *a2, _QWORD *a3, char **a4)
{
  unsigned int v6; // ebx
  char *v9; // rdi
  size_t v10; // r15
  char *v11; // rax
  char *v12; // rsi
  __int64 result; // rax
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[32]; // [rsp+28h] [rbp-60h] BYREF

  v6 = 0;
  v9 = 0LL;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 16LL) + 6LL);
  RtlAcquireReadLock(a1 + 94, NewIrql);
  memset(v15, 0, sizeof(v15));
  while ( 1 )
  {
    v11 = IppEnumerateAdaptiveTableEntry(a3, (__int64)v15);
    if ( !v11 )
      break;
    v12 = v11 - 72;
    if ( (!a2 || memcmp(**((const void ***)v12 + 2), a2, v10) > 0)
      && (!v9 || memcmp(**((const void ***)v12 + 2), **((const void ***)v9 + 2), v10) < 0) )
    {
      v9 = v12;
    }
  }
  if ( v9 )
    CarAcquireCacheAwareReference(*((_QWORD *)v9 + 4), 1);
  else
    v6 = -2147483622;
  _InterlockedDecrement(a1 + 96);
  KeLowerIrql(NewIrql[0]);
  result = v6;
  *a4 = v9;
  return result;
}
