/*
 * XREFs of USBPORT_InterruptService @ 0x1C001CDB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 */

char __fastcall USBPORT_InterruptService(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  char v3; // di
  __int64 (__fastcall *v4)(_QWORD); // rax

  v2 = *(_QWORD *)(a2 + 64);
  v3 = 0;
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( (*(_DWORD *)(v2 + 1328) & 4) == 0 )
    return 0;
  if ( (*(_DWORD *)(v2 + 1324) & 1) != 0 )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 1096) + 160LL);
    if ( v4 )
      v3 = v4(*(_QWORD *)(v2 + 1088));
    if ( v3 )
    {
      ++*(_DWORD *)(v2 + 5356);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 1880), 1u) != -1
        && !KeInsertQueueDpc((PRKDPC)(v2 + 4720), 0LL, 0LL) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 1880));
      }
    }
  }
  return v3;
}
