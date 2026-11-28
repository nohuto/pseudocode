/*
 * XREFs of IppGetNextAddress @ 0x1C00A3744
 * Callers:
 *     IppInterfaceRundown @ 0x1C008FB14 (IppInterfaceRundown.c)
 *     IppSetWolParametersWorker @ 0x1C0091E10 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0091ED8 (IppUpdateWolForAllAddresses.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C00A34E0 (IpFlcReturnNetworkAddressList.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00A66DC (IppGetAllLocalAddressParameters.c)
 *     Ipv4pProcessTimestampOption @ 0x1C017C1F0 (Ipv4pProcessTimestampOption.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C017CA98 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00201B4 (IppEnumerateAdaptiveTableEntry.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppGetNextAddress(volatile signed __int32 *a1, const void *a2, _QWORD *a3, char **a4)
{
  unsigned int v5; // ebx
  char *v7; // rdi
  size_t v8; // r15
  KIRQL v9; // r13
  char *v10; // rax
  char *v11; // rsi
  __int64 result; // rax
  _BYTE v15[32]; // [rsp+30h] [rbp-68h] BYREF

  v5 = 0;
  v7 = 0LL;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(a1 + 96);
  memset(v15, 0, sizeof(v15));
  while ( 1 )
  {
    v10 = IppEnumerateAdaptiveTableEntry(a3, (__int64)v15);
    if ( !v10 )
      break;
    v11 = v10 - 72;
    if ( (!a2 || memcmp(**((const void ***)v11 + 2), a2, v8) > 0)
      && (!v7 || memcmp(**((const void ***)v11 + 2), **((const void ***)v7 + 2), v8) < 0) )
    {
      v7 = v11;
    }
  }
  if ( v7 )
    CarAcquireCacheAwareReference(*((_QWORD *)v7 + 4), 1);
  else
    v5 = -2147483622;
  _InterlockedDecrement(a1 + 98);
  KeLowerIrql(v9);
  result = v5;
  *a4 = v7;
  return result;
}
