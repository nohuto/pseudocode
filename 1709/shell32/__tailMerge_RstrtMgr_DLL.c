/*
 * XREFs of __tailMerge_RstrtMgr_DLL @ 0x18010746F
 * Callers:
 *     __imp_load_RmStartSession @ 0x180107463 (__imp_load_RmStartSession.c)
 *     __imp_load_RmRegisterResources @ 0x1801074E8 (__imp_load_RmRegisterResources.c)
 *     __imp_load_RmGetList @ 0x1801074F4 (__imp_load_RmGetList.c)
 *     __imp_load_RmEndSession @ 0x180107500 (__imp_load_RmEndSession.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007BFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_RstrtMgr_DLL(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_RstrtMgr_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
