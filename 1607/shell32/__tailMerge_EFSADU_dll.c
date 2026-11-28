/*
 * XREFs of __tailMerge_EFSADU_dll @ 0x1801A9C30
 * Callers:
 *     __imp_load_EfsDetail @ 0x1801A9C10 (__imp_load_EfsDetail.c)
 *     __imp_load_EfsUIUtilSelectCard @ 0x1801A9CB0 (__imp_load_EfsUIUtilSelectCard.c)
 *     __imp_load_EfsUIUtilPromptForPinDialog @ 0x1801A9CD0 (__imp_load_EfsUIUtilPromptForPinDialog.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_EFSADU_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_EFSADU_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
