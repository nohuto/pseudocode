/*
 * XREFs of DequeueFdoExt @ 0x1C0012404
 * Callers:
 *     HidpAddDevice @ 0x1C0027100 (HidpAddDevice.c)
 *     HidpCleanUpFdo @ 0x1C002E3AC (HidpCleanUpFdo.c)
 * Callees:
 *     <none>
 */

void __fastcall DequeueFdoExt(_SINGLE_LIST_ENTRY *a1)
{
  KIRQL v2; // al
  _SINGLE_LIST_ENTRY *Next; // rdx
  KIRQL v4; // cl
  _SINGLE_LIST_ENTRY *v5; // rax

  v2 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  Next = WPP_MAIN_CB.Dpc.DpcListEntry.Next;
  v4 = v2;
  if ( a1 == WPP_MAIN_CB.Dpc.DpcListEntry.Next )
  {
    WPP_MAIN_CB.Dpc.DpcListEntry = a1[53];
  }
  else if ( WPP_MAIN_CB.Dpc.DpcListEntry.Next )
  {
    while ( 1 )
    {
      v5 = Next[53].Next;
      if ( v5 == a1 )
        break;
      Next = Next[53].Next;
      if ( !v5 )
        goto LABEL_8;
    }
    Next[53].Next = a1[53].Next;
  }
LABEL_8:
  a1[53].Next = 0LL;
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v4);
}
