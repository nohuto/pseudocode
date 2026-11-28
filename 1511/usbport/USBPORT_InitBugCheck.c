/*
 * XREFs of USBPORT_InitBugCheck @ 0x1C001EB04
 * Callers:
 *     USBPORT_Initialize @ 0x1C001E934 (USBPORT_Initialize.c)
 * Callees:
 *     memset @ 0x1C00222C0 (memset.c)
 */

struct _KBUGCHECK_REASON_CALLBACK_RECORD *__fastcall USBPORT_InitBugCheck(
        PKBUGCHECK_REASON_CALLBACK_ROUTINE CallbackRoutine)
{
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *v2; // rdi
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *PoolWithTag; // rax
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *v4; // rbx

  v2 = 0LL;
  PoolWithTag = (struct _KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePoolWithTag(
                                                              ExDefaultNonPagedPoolType,
                                                              0x30uLL,
                                                              0x70627375u);
  v4 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, sizeof(struct _KBUGCHECK_REASON_CALLBACK_RECORD));
    v4->State = 0;
    v2 = v4;
    if ( !KeRegisterBugCheckReasonCallback(v4, CallbackRoutine, KbCallbackSecondaryDumpData, (PUCHAR)"USBPORT") )
    {
      ExFreePoolWithTag(v4, 0);
      return 0LL;
    }
  }
  return v2;
}
