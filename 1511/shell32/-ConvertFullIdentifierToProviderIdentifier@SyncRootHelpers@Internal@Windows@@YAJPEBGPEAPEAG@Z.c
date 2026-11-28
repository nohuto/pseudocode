/*
 * XREFs of ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1803F4E14
 * Callers:
 *     ?GetProviderIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1803F5650 (-GetProviderIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x1803F7FE4 (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x18006EEB4 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
        Windows::Internal::SyncRootHelpers *this,
        char **a2,
        unsigned __int16 **a3)
{
  WCHAR *v4; // rbx
  unsigned int v5; // edi
  PWSTR v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-28h]
  PCWSTR pszStart; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  if ( this )
  {
    wil::make_cotaskmem_string_nothrow((__int64)&pszStart, (__int64)this);
    v4 = (WCHAR *)pszStart;
    if ( !pszStart )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1B,
        (__int64)"shell\\shell32\\syncrootcommon.h",
        (const char *)0x8007000ELL);
      return v5;
    }
    v6 = StrChrW(pszStart, 0x21u);
    if ( v6 )
      *v6 = 0;
    v9 = -1LL;
    do
      ++v9;
    while ( v4[v9] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v4, v9, v12, a2);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x22,
        (__int64)"shell\\shell32\\syncrootcommon.h",
        (const char *)(unsigned int)v10);
      CoTaskMemFree(v4);
      return v5;
    }
    CoTaskMemFree(v4);
  }
  return 0LL;
}
