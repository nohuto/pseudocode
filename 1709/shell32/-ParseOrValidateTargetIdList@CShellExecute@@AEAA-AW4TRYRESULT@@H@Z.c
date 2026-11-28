/*
 * XREFs of ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18004C840
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004C3C0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800FF6D0 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHGetNameFromIDList @ 0x1800313A0 (SHGetNameFromIDList.c)
 *     SHParseDisplayName @ 0x180032590 (SHParseDisplayName.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x18004BFE8 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18004C990 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x1800FFD34 (-FailForceReturn@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::ParseOrValidateTargetIdList(__int64 a1, unsigned int a2)
{
  LPCITEMIDLIST *v2; // r14
  const ITEMIDLIST *v4; // rcx
  unsigned int v6; // edi
  const WCHAR *v7; // rcx
  HRESULT v8; // ecx
  int v10; // ecx
  unsigned int *v11; // rsi
  PWSTR *v12; // rbx
  int v13; // ebp
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  v2 = (LPCITEMIDLIST *)(a1 + 72);
  v4 = *(const ITEMIDLIST **)(a1 + 72);
  v6 = 2;
  if ( v4 )
  {
    v11 = (unsigned int *)(a1 + 80);
    v12 = (PWSTR *)(a1 + 240);
    *v11 = 1078034432;
    if ( *v12 )
    {
      v13 = SHGetNameAndFlagsW(v4, 0, 0LL, 0, v11);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        v12,
        0LL);
      if ( SHGetNameFromIDList(*v2, SIGDN_DESKTOPABSOLUTEPARSING, v12) < 0 )
        goto LABEL_18;
      v13 = SHGetNameAndFlagsW(*v2, 0, 0LL, 0, v11);
      if ( v13 < 0 )
        goto LABEL_18;
      if ( (*v11 & 0x400000) == 0 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          v12,
          0LL);
    }
    if ( v13 >= 0 )
      return v6;
LABEL_18:
    *v11 = 0;
    return v6;
  }
  CShellExecute::CreateParsingBindCtx(a1, &pbc, a2);
  v7 = &pszStart;
  if ( *(_QWORD *)(a1 + 240) )
    v7 = *(const WCHAR **)(a1 + 240);
  v8 = SHParseDisplayName(v7, pbc, (LPITEMIDLIST *)v2, 0x40418000u, (SFGAOF *)(a1 + 80));
  if ( v8 >= 0 )
    goto LABEL_5;
  if ( *(_DWORD *)(a1 + 184) || a2 && *(_DWORD *)(a1 + 188) )
    goto LABEL_20;
  if ( (unsigned int)FailForceReturn(v8) )
  {
    CShellExecute::_ReportHresult((CShellExecute *)a1, v10);
    goto LABEL_21;
  }
  if ( a2 )
  {
LABEL_20:
    *(_DWORD *)(a1 + 200) = 1;
    *(_DWORD *)(a1 + 160) = 2;
LABEL_21:
    v6 = 0;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&pbc);
  return v6;
}
