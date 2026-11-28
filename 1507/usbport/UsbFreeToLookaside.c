/*
 * XREFs of UsbFreeToLookaside @ 0x1C0040F74
 * Callers:
 *     USBPORT_Core_AllocTransferEx @ 0x1C001A930 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_ProcessURB @ 0x1C0020160 (USBPORT_ProcessURB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbFreeToLookaside(__int64 a1)
{
  _SLIST_ENTRY *v1; // rsi
  __int64 v2; // rdi

  if ( a1 )
  {
    v1 = (_SLIST_ENTRY *)(a1 - 12);
    v2 = *(_QWORD *)(a1 - 12);
    if ( v2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 4));
      ++*(_DWORD *)(v2 + 44);
      if ( ExQueryDepthSList((PSLIST_HEADER)(v2 + 16)) < *(_WORD *)(v2 + 32) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v2 + 16), v1);
      }
      else
      {
        ++*(_DWORD *)(v2 + 48);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v2 + 72))(v1, v2 + 16);
      }
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v2 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 16));
        *(_QWORD *)(v2 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag((PVOID)(a1 - 12), 0x70627375u);
    }
  }
}
