/*
 * XREFs of PerfpReadNotificationData @ 0x180075CFC
 * Callers:
 *     PerfpEnumerateInstances @ 0x180074B50 (PerfpEnumerateInstances.c)
 *     PerfpAddOrRemoveCounter @ 0x180074C98 (PerfpAddOrRemoveCounter.c)
 *     PerfpGetOrCreateQuery @ 0x180075908 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     PcwReadNotificationData @ 0x180075DE0 (PcwReadNotificationData.c)
 */

ULONG __fastcall PerfpReadNotificationData(__int64 a1, unsigned int a2, __int64 *a3, unsigned int *a4)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  unsigned int i; // ebp
  int v10; // eax
  NTSTATUS v11; // ebp
  ULONG result; // eax
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0LL;
  v13 = a2;
  v5 = 0;
  for ( i = a2; ; i = v13 )
  {
    if ( i > v5 )
    {
      if ( v4 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 176) + 40LL))(
          v4,
          *(_QWORD *)(*(_QWORD *)(a1 + 176) + 48LL));
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 176) + 32LL))(
             i,
             *(_QWORD *)(*(_QWORD *)(a1 + 176) + 48LL));
      if ( !v4 )
        return 14;
      v5 = i;
    }
    v10 = PcwReadNotificationData(*(_QWORD *)(a1 + 168), v4, v5, &v13);
    v11 = v10;
    if ( v10 != -2147483643 )
      break;
  }
  if ( v10 < 0 )
  {
    if ( v4 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 176) + 40LL))(
        v4,
        *(_QWORD *)(*(_QWORD *)(a1 + 176) + 48LL));
    return RtlNtStatusToDosError(v11);
  }
  else
  {
    *a3 = v4;
    result = 0;
    *a4 = v5;
  }
  return result;
}
