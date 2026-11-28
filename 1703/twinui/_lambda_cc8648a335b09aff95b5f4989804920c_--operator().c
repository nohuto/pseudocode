/*
 * XREFs of _lambda_cc8648a335b09aff95b5f4989804920c_::operator() @ 0x18036A420
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_cc8648a335b09aff95b5f4989804920c__&___ptr64_::Run @ 0x18036AC40 (wil--details--functor_wrapper_void__lambda_cc8648a335b09aff95b5f4989804920c__-___ptr64_--Run.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x1800101F8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D2C88 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_cc8648a335b09aff95b5f4989804920c_::operator()(_BYTE **a1)
{
  int v2; // eax
  __int64 v3; // rdi
  int v4; // eax
  const char *v5; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > windowsPath; // [rsp+48h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > disableFilePath; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    windowsPath.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &windowsPath,
      0LL);
    v2 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x5000u, 0LL, &windowsPath.m_ptr);
    if ( v2 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x20Fu,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
    v3 = -1LL;
    do
      ++v3;
    while ( windowsPath.m_ptr[v3] );
    wil::make_cotaskmem_string_nothrow(&disableFilePath, windowsPath.m_ptr, v3 + 37);
    if ( !disableFilePath.m_ptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        0x213u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp");
    v4 = PathCchCombine(disableFilePath.m_ptr, v3 + 37, windowsPath.m_ptr, L"setup\\scripts\\DisableCMDRequest.TAG");
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x214u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v4);
    **a1 = PathFileExistsW(disableFilePath.m_ptr);
    CoTaskMemFree(disableFilePath.m_ptr);
    if ( windowsPath.m_ptr )
      CoTaskMemFree(windowsPath.m_ptr);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x217u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v5);
  }
}
