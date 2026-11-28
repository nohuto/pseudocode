/*
 * XREFs of __tailMerge_VEEventDispatcher_dll @ 0x180121B69
 * Callers:
 *     __imp_load_VE_CreateApplicationInformation @ 0x180121B5D (__imp_load_VE_CreateApplicationInformation.c)
 *     __imp_load_VE_CreateApplicationInformationNoImpersonationCachedUser @ 0x180121BE2 (__imp_load_VE_CreateApplicationInformationNoImpersonationCachedUser.c)
 *     __imp_load_VE_MaterializeApplicationActivatorNoImpersonationCachedUser @ 0x180126AAB (__imp_load_VE_MaterializeApplicationActivatorNoImpersonationCachedUser.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_VEEventDispatcher_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_VEEventDispatcher_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
