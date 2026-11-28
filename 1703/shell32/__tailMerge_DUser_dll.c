/*
 * XREFs of __tailMerge_DUser_dll @ 0x18010C591
 * Callers:
 *     __imp_load_CreateAction @ 0x18010C585 (__imp_load_CreateAction.c)
 *     __imp_load_DeleteHandle @ 0x18010C60A (__imp_load_DeleteHandle.c)
 *     __imp_load_GetGadgetAnimation @ 0x18010C616 (__imp_load_GetGadgetAnimation.c)
 *     __imp_load_InvalidateGadget @ 0x18010C622 (__imp_load_InvalidateGadget.c)
 *     __imp_load_SetGadgetStyle @ 0x18010C62E (__imp_load_SetGadgetStyle.c)
 *     __imp_load_AttachWndProcW @ 0x18010C63A (__imp_load_AttachWndProcW.c)
 *     __imp_load_GetGadgetRect @ 0x18010C646 (__imp_load_GetGadgetRect.c)
 *     __imp_load_ForwardGadgetMessage @ 0x18010C652 (__imp_load_ForwardGadgetMessage.c)
 *     __imp_load_InitGadgets @ 0x18010C65E (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x18010C66A (__imp_load_DUserPostEvent.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B3D90 (__delayLoadHelper2.c)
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
