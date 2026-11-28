/*
 * XREFs of ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18001A54C
 * Callers:
 *     SHELL32_GenerateAppID @ 0x18001A540 (SHELL32_GenerateAppID.c)
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x1800928FC (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803C87D4 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     _GetAppIDFromIDList @ 0x18047B624 (_GetAppIDFromIDList.c)
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18056B2EC (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x18005B5A0 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     EncodeCommonRelativePath @ 0x18009B174 (EncodeCommonRelativePath.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GenerateAppID(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int AppIDWorker; // eax
  unsigned int v8; // ebx
  int v10[132]; // [rsp+20h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  EncodeCommonRelativePath(v10, a2, a1);
  AppIDWorker = CAppResolverCacheManager::GenerateAppIDWorker((const unsigned __int16 *)v10, a2, a3, a4);
  v8 = AppIDWorker;
  if ( AppIDWorker < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x44B,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)AppIDWorker,
      v10[0]);
  return v8;
}
