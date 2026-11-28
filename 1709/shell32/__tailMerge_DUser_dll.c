/*
 * XREFs of __tailMerge_DUser_dll @ 0x1801080E1
 * Callers:
 *     __imp_load_CreateAction @ 0x1801080D5 (__imp_load_CreateAction.c)
 *     __imp_load_DeleteHandle @ 0x18010815A (__imp_load_DeleteHandle.c)
 *     __imp_load_GetGadgetAnimation @ 0x180108166 (__imp_load_GetGadgetAnimation.c)
 *     __imp_load_InvalidateGadget @ 0x180108172 (__imp_load_InvalidateGadget.c)
 *     __imp_load_SetGadgetStyle @ 0x18010817E (__imp_load_SetGadgetStyle.c)
 *     __imp_load_AttachWndProcW @ 0x18010818A (__imp_load_AttachWndProcW.c)
 *     __imp_load_GetGadgetRect @ 0x180108196 (__imp_load_GetGadgetRect.c)
 *     __imp_load_ForwardGadgetMessage @ 0x1801081A2 (__imp_load_ForwardGadgetMessage.c)
 *     __imp_load_InitGadgets @ 0x1801081AE (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x1801081BA (__imp_load_DUserPostEvent.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007BFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_DUser_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_DUser_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
