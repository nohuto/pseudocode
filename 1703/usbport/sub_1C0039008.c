/*
 * XREFs of sub_1C0039008 @ 0x1C0039008
 * Callers:
 *     DllUnload @ 0x1C003D280 (DllUnload.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0039008(struct _KBUGCHECK_REASON_CALLBACK_RECORD *P)
{
  if ( P )
  {
    if ( KeDeregisterBugCheckReasonCallback(P) )
      ExFreePoolWithTag(P, 0);
  }
}
