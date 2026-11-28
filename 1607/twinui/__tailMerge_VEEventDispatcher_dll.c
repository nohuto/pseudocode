/*
 * XREFs of __tailMerge_VEEventDispatcher_dll @ 0x1801CF630
 * Callers:
 *     __imp_load_VE_CreateApplicationInformation @ 0x1801CF610 (__imp_load_VE_CreateApplicationInformation.c)
 *     __imp_load_VE_CreateApplicationInformationNoImpersonationCachedUser @ 0x1801CF6B0 (__imp_load_VE_CreateApplicationInformationNoImpersonationCachedUser.c)
 *     __imp_load_VE_MaterializeApplicationActivatorNoImpersonationCachedUser @ 0x1801D80F0 (__imp_load_VE_MaterializeApplicationActivatorNoImpersonationCachedUser.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_VEEventDispatcher_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_VEEventDispatcher_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
