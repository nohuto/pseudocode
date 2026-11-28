/*
 * XREFs of ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800FF6D0
 * Callers:
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18004CC48 (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18004C840 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800878CC (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800C0AB8 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800FF5BC (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     PathResolve @ 0x1800FF840 (PathResolve.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 */

__int64 __fastcall CShellExecute::QualifyFileIfNeeded(__int64 a1)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rbp
  UINT v4; // r15d
  const WCHAR *v5; // rcx
  const WCHAR *v7; // rcx
  DWORD pcchOut; // [rsp+20h] [rbp-12A8h] BYREF
  __int128 v9; // [rsp+28h] [rbp-12A0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-1288h] BYREF
  WCHAR pszOut[2088]; // [rsp+250h] [rbp-1078h] BYREF

  v2 = 0;
  if ( (unsigned int)CShellExecute::TryRemapFileToRegisteredProgram((CShellExecute *)a1) )
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1u);
  v3 = &pszStart;
  v4 = 19;
  v5 = &pszStart;
  if ( *(_QWORD *)(a1 + 232) )
    v5 = *(const WCHAR **)(a1 + 232);
  v9 = 0LL;
  if ( (unsigned int)PathIsAbsolute(v5) )
  {
    v4 = 23;
    if ( *(_QWORD *)(a1 + 232) )
      v3 = *(const WCHAR **)(a1 + 232);
    *(_QWORD *)&v9 = v3;
  }
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, *(char **)(a1 + 240)) < 0 )
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1u);
  if ( !PathResolve(pszPath, (PZPCWSTR)((unsigned __int64)&v9 & -(__int64)((_QWORD)v9 != 0LL)), v4) )
  {
    v7 = *(const WCHAR **)(a1 + 240);
    pcchOut = 2084;
    if ( UrlApplySchemeW(v7, pszOut, &pcchOut, 2u) )
    {
      *(_DWORD *)(a1 + 160) = 2;
      *(_DWORD *)(a1 + 200) = 1;
      return v2;
    }
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (_QWORD *)(a1 + 240),
      (__int64)pszOut);
    *(_DWORD *)(a1 + 188) = 1;
    *(_DWORD *)(a1 + 184) = 1;
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1u);
  }
  if ( (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
              (_QWORD *)(a1 + 240),
              (__int64)pszPath) >= 0 )
    return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1u);
  return v2;
}
