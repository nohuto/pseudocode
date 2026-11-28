/*
 * XREFs of __tailMerge_dmEnrollEngine_DLL @ 0x18001D9A5
 * Callers:
 *     __imp_load_?DiscoverEndpointEx@@YAJPEBG00KKPEAKPEAW4MDMAuthPolicy@@PEAPEAG333@Z @ 0x18001D999 (__imp_load_-DiscoverEndpointEx@@YAJPEBG00KKPEAKPEAW4MDMAuthPolicy@@PEAPEAG333@Z.c)
 *     __imp_load_?FindDiscoveryServiceEx@@YAJPEBGKPEAPEBGPEAH@Z @ 0x18001DA1E (__imp_load_-FindDiscoveryServiceEx@@YAJPEBGKPEAPEBGPEAH@Z.c)
 *     __imp_load_GetDatabaseManagerInstance @ 0x18001DA2A (__imp_load_GetDatabaseManagerInstance.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180017920 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_dmEnrollEngine_DLL(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_dmEnrollEngine_DLL,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
