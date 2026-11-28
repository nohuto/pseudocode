/*
 * XREFs of ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x18007220C
 * Callers:
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180072104 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180032A10 (SHCreateItemFromParsingName.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800722F8 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x180072408 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateItemFromPathFindData(PCWSTR pszPath, struct IShellItem2 **ppv)
{
  IBindCtx *v3; // rbx
  const WCHAR *v4; // rbp
  __int64 v5; // rdi
  char *FirstFileW; // rdi
  HRESULT v7; // esi
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  __int64 v10; // [rsp+28h] [rbp-290h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-288h] BYREF

  v3 = 0LL;
  *ppv = 0LL;
  pbc = 0LL;
  v4 = pszPath;
  v5 = -1LL;
  do
    ++v5;
  while ( pszPath[v5] );
  if ( pszPath[v5 - 1] != 92 )
    goto LABEL_4;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v10,
    pszPath,
    -1LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pbc,
    v10);
  v3 = pbc;
  v7 = pbc == 0LL ? 0x8007000E : 0;
  if ( pbc )
  {
    v7 = PathCchRemoveBackslash((PWSTR)pbc, v5 + 1);
    v4 = (const WCHAR *)v3;
  }
  if ( v7 >= 0 )
  {
LABEL_4:
    wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, (struct IBindCtx *)ppv);
    FirstFileW = (char *)FindFirstFileW(v4, &FindFileData);
    if ( FirstFileW != (char *)-1LL )
      wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)&pbc, &FindFileData);
    v7 = SHCreateItemFromParsingName(v4, pbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)ppv);
    if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      FindClose(FirstFileW);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pbc);
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return (unsigned int)v7;
}
