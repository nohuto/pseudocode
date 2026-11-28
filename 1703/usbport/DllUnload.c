/*
 * XREFs of DllUnload @ 0x1C003D280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0039008 @ 0x1C0039008 (sub_1C0039008.c)
 *     sub_1C004266C @ 0x1C004266C (sub_1C004266C.c)
 */

__int64 DllUnload()
{
  sub_1C004266C();
  sub_1C0039008((struct _KBUGCHECK_REASON_CALLBACK_RECORD *)P);
  sub_1C0039008((struct _KBUGCHECK_REASON_CALLBACK_RECORD *)qword_1C004A688);
  sub_1C0039008((struct _KBUGCHECK_REASON_CALLBACK_RECORD *)qword_1C004A690);
  if ( Handle )
    PoUnregisterPowerSettingCallback(Handle);
  _InterlockedExchange(&dword_1C004A6D0, 0);
  if ( RegHandle )
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
  }
  return 0LL;
}
