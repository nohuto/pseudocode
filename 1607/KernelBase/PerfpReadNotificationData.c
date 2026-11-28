/*
 * XREFs of PerfpReadNotificationData @ 0x1800772DC
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800761BC (PerfpEnumerateInstances.c)
 *     PerfpAddOrRemoveCounter @ 0x1800762FC (PerfpAddOrRemoveCounter.c)
 *     PerfpGetOrCreateQuery @ 0x180076F08 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     PcwReadNotificationData @ 0x1800773B0 (PcwReadNotificationData.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

ULONG __fastcall PerfpReadNotificationData(__int64 a1, unsigned int a2, __int64 *a3, unsigned int *a4)
{
  __int64 v4; // rbx
  unsigned int v5; // esi
  unsigned int i; // edi
  int v10; // eax
  NTSTATUS v11; // edi
  ULONG result; // eax
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF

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
