/*
 * XREFs of ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x18007EB74
 * Callers:
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18007EA68 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180052B78 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x18007ED28 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x18007ED88 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A55C8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateItemFromPathFindData(__int64 pszPath, struct IShellItem2 **ppv)
{
  IBindCtx *v3; // rbx
  const WCHAR *v4; // rbp
  __int64 v5; // rdi
  char *FirstFileW; // rdi
  HRESULT v7; // esi
  __int64 cotaskmem_string_nothrow; // rax
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-290h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-288h] BYREF

  v3 = 0LL;
  *ppv = 0LL;
  pbc = 0LL;
  v4 = (const WCHAR *)pszPath;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(pszPath + 2 * v5) );
  if ( *(_WORD *)(pszPath + 2 * v5 - 2) != 92 )
    goto LABEL_4;
  cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow((__int64)&pv, pszPath);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
    &pbc,
    cotaskmem_string_nothrow);
  if ( pv )
    CoTaskMemFree(pv);
  v3 = pbc;
  if ( !pbc )
    return (unsigned int)-2147024882;
  v7 = PathCchRemoveBackslash((PWSTR)pbc, v5 + 1);
  v4 = (const WCHAR *)v3;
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
