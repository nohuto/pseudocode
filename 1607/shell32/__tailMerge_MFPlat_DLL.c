/*
 * XREFs of __tailMerge_MFPlat_DLL @ 0x1801B0BB0
 * Callers:
 *     __imp_load_MFStartup @ 0x1801B0B90 (__imp_load_MFStartup.c)
 *     __imp_load_MFShutdown @ 0x1801B0C30 (__imp_load_MFShutdown.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_MFPlat_DLL(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_MFPlat_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
