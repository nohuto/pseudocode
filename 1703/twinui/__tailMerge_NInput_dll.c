/*
 * XREFs of __tailMerge_NInput_dll @ 0x180124497
 * Callers:
 *     __imp_load_StopInteractionContext @ 0x18012448B (__imp_load_StopInteractionContext.c)
 *     __imp_load_DestroyInteractionContext @ 0x180124510 (__imp_load_DestroyInteractionContext.c)
 *     __imp_load_RemovePointerInteractionContext @ 0x18012451C (__imp_load_RemovePointerInteractionContext.c)
 *     __imp_load_AddPointerInteractionContext @ 0x180124528 (__imp_load_AddPointerInteractionContext.c)
 *     __imp_load_CreateInteractionContext @ 0x180124534 (__imp_load_CreateInteractionContext.c)
 *     __imp_load_RegisterOutputCallbackInteractionContext @ 0x180124540 (__imp_load_RegisterOutputCallbackInteractionContext.c)
 *     __imp_load_SetInteractionConfigurationInteractionContext @ 0x18012454C (__imp_load_SetInteractionConfigurationInteractionContext.c)
 *     __imp_load_SetPropertyInteractionContext @ 0x180124558 (__imp_load_SetPropertyInteractionContext.c)
 *     __imp_load_SetCrossSlideParametersInteractionContext @ 0x180124564 (__imp_load_SetCrossSlideParametersInteractionContext.c)
 *     __imp_load_ProcessPointerFramesInteractionContext @ 0x180124570 (__imp_load_ProcessPointerFramesInteractionContext.c)
 *     __imp_load_ResetInteractionContext @ 0x18012457C (__imp_load_ResetInteractionContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_NInput_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_NInput_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
