/*
 * XREFs of __tailMerge_DUser_dll @ 0x18012420C
 * Callers:
 *     __imp_load_DeleteHandle @ 0x180124200 (__imp_load_DeleteHandle.c)
 *     __imp_load_CreateAction @ 0x180124285 (__imp_load_CreateAction.c)
 *     __imp_load_GetGadgetRect @ 0x180124291 (__imp_load_GetGadgetRect.c)
 *     __imp_load_SetGadgetStyle @ 0x18012429D (__imp_load_SetGadgetStyle.c)
 *     __imp_load_FindGadgetFromPoint @ 0x1801242A9 (__imp_load_FindGadgetFromPoint.c)
 *     __imp_load_AddLayeredRef @ 0x1801242B5 (__imp_load_AddLayeredRef.c)
 *     __imp_load_SetGadgetFlags @ 0x1801242C1 (__imp_load_SetGadgetFlags.c)
 *     __imp_load_ReleaseLayeredRef @ 0x1801242CD (__imp_load_ReleaseLayeredRef.c)
 *     __imp_load_PeekMessageExW @ 0x1801242D9 (__imp_load_PeekMessageExW.c)
 *     __imp_load_WaitMessageEx @ 0x1801242E5 (__imp_load_WaitMessageEx.c)
 *     __imp_load_InvalidateGadget @ 0x1801242F1 (__imp_load_InvalidateGadget.c)
 *     __imp_load_InvalidateLayeredDescendants @ 0x1801242FD (__imp_load_InvalidateLayeredDescendants.c)
 *     __imp_load_ChangeCurrentAnimationScenario @ 0x180124309 (__imp_load_ChangeCurrentAnimationScenario.c)
 *     __imp_load_InitGadgets @ 0x180124315 (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x180124321 (__imp_load_DUserPostEvent.c)
 *     __imp_load_DUserSendEvent @ 0x18012432D (__imp_load_DUserSendEvent.c)
 *     __imp_load_SetTransitionVisualProperties @ 0x180124339 (__imp_load_SetTransitionVisualProperties.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_DUser_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_DUser_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
