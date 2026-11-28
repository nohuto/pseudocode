/*
 * XREFs of ExpressUpdateBaselineLinkPowerManagementSupport @ 0x1C002CA94
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C002CF50 (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressUpdateBaselineLinkPowerManagementSupport(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  struct _KEVENT *v5; // rbx
  _LIST_ENTRY *i; // rax
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v8; // rdx

  v5 = **(struct _KEVENT ***)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v5[5], Executive, 0, 0, 0LL);
  for ( i = v5[4].Header.WaitListHead.Flink; i; i = i[5].Blink )
  {
    Blink = i[8].Blink;
    if ( Blink )
    {
      v8 = Blink[4].Blink;
      if ( v8 )
      {
        if ( !BYTE2(v8[1].Flink) )
          *a2 = 1;
        if ( !BYTE3(v8[1].Flink) )
          *a3 = 1;
      }
    }
  }
  KeSetEvent(v5 + 5, 0, 0);
  KeLeaveCriticalRegion();
}
