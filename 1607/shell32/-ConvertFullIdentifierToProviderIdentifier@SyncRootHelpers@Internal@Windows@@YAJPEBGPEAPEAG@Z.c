/*
 * XREFs of ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1801A0D60
 * Callers:
 *     ?GetProviderIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1801A0D50 (-GetProviderIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x18041BA54 (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180052B78 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
        Windows::Internal::SyncRootHelpers *this,
        char **a2,
        unsigned __int16 **a3)
{
  WCHAR *v4; // rbx
  PWSTR v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // [rsp+20h] [rbp-28h]
  PCWSTR pszStart; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  if ( !this )
    return 0LL;
  wil::make_cotaskmem_string_nothrow((__int64)&pszStart, (__int64)this);
  v4 = (WCHAR *)pszStart;
  if ( pszStart )
  {
    v5 = StrChrW(pszStart, 0x21u);
    if ( v5 )
      *v5 = 0;
    v8 = -1LL;
    do
      ++v8;
    while ( v4[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v4, v8, v12, a2);
    v10 = v9;
    if ( v9 >= 0 )
    {
      CoTaskMemFree(v4);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\syncrootcommon.h",
      (const char *)(unsigned int)v9);
    CoTaskMemFree(v4);
  }
  else
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\syncrootcommon.h",
      (const char *)0x8007000ELL);
  }
  return v10;
}
