/*
 * XREFs of sub_1C0020D20 @ 0x1C0020D20
 * Callers:
 *     sub_1C0020B5C @ 0x1C0020B5C (sub_1C0020B5C.c)
 * Callees:
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

struct _KBUGCHECK_REASON_CALLBACK_RECORD *__fastcall sub_1C0020D20(PKBUGCHECK_REASON_CALLBACK_ROUTINE CallbackRoutine)
{
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *v2; // rdi
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *PoolWithTag; // rax
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *v4; // rbx

  v2 = 0LL;
  PoolWithTag = (struct _KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x70627375u);
  v4 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C0023700(PoolWithTag, 0LL, 48LL);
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
