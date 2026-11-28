/*
 * XREFs of RssNsiNotifyInterfaceObject @ 0x1C021763C
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0216A20 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall RssNsiNotifyInterfaceObject(__int64 a1, __int64 a2, int a3)
{
  _QWORD v6[8]; // [rsp+20h] [rbp-40h] BYREF

  if ( ExAcquireRundownProtection(&RssNsiProviderReference) )
  {
    memset(&v6[1], 0, 0x38uLL);
    v6[0] = RssNsiClientNpi;
    LODWORD(v6[4]) = 1;
    v6[6] = 1LL;
    LODWORD(v6[7]) = 1;
    LOWORD(v6[1]) = 0;
    HIDWORD(v6[1]) = a3;
    v6[2] = a1;
    LODWORD(v6[3]) = 4;
    v6[5] = a2;
    (*(void (__fastcall **)(_QWORD *))(qword_1C01F1D28 + 8))(v6);
    ExReleaseRundownProtection(&RssNsiProviderReference);
  }
}
