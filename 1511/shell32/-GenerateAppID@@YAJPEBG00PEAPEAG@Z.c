/*
 * XREFs of ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x1800C13DC
 * Callers:
 *     SHELL32_GenerateAppID @ 0x1800C13D0 (SHELL32_GenerateAppID.c)
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x1800DAD80 (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F6650 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803B0DC8 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     sub_18048719C @ 0x18048719C (sub_18048719C.c)
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18059B1C8 (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x18008B4A0 (EncodeRelativePath.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x1800C1480 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GenerateAppID(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int AppIDWorker; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-248h]
  unsigned __int16 v11[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  EncodeRelativePath(v11, 0x104uLL, (__int64)&unk_180707750, 5LL, (__int64)a1);
  AppIDWorker = CAppResolverCacheManager::GenerateAppIDWorker(v11, a2, a3, a4);
  v8 = AppIDWorker;
  if ( AppIDWorker < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4DC,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)AppIDWorker,
      v10);
  return v8;
}
