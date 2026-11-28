/*
 * XREFs of PciLegacyDeviceInterface_GetLegacyDevice @ 0x1C004CF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciLegacyDeviceInterface_GetLegacyDevice(
        struct _KEVENT *a1,
        int a2,
        int a3,
        unsigned __int8 a4,
        _LIST_ENTRY **a5)
{
  unsigned int v7; // ebx
  _LIST_ENTRY *Flink; // rcx
  int Blink_high; // edx

  v7 = -1073741823;
  if ( a2 == 5 && a1[10].Header.SignalState == a3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&a1[5], Executive, 0, 0, 0LL);
    Flink = a1[4].Header.WaitListHead.Flink;
    if ( Flink )
    {
      while ( 1 )
      {
        Blink_high = HIDWORD(Flink[1].Blink);
        if ( (Blink_high & 0x1F) == (a4 & 0x1F) && ((a4 ^ (unsigned __int8)Blink_high) & 0xE0) == 0 )
          break;
        Flink = Flink[5].Blink;
        if ( !Flink )
          goto LABEL_10;
      }
      if ( !HIDWORD(Flink->Flink) )
      {
        *a5 = Flink[4].Flink;
        ObfReferenceObject(Flink[4].Flink);
        v7 = 0;
      }
    }
LABEL_10:
    KeSetEvent(a1 + 5, 0, 0);
    KeLeaveCriticalRegion();
  }
  return v7;
}
