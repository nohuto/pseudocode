/*
 * XREFs of ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1801DA09C
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801DA3BC (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800697E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18008156C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B1888 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetManifestedExecutable@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801D9A68 (-GetManifestedExecutable@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801D9D68 (-GetPackagePath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::WRL::Wrappers::HString *__fastcall ApplicationIdentityInfo::GetProcessPath(
        ApplicationIdentityInfo *this,
        Microsoft::WRL::Wrappers::HString *result,
        const wchar_t *executable)
{
  const wchar_t *StringRawBuffer; // rdi
  HRESULT v6; // eax
  bool v7; // r8
  HSTRING hstr; // rbx
  Microsoft::WRL::Wrappers::HString *ManifestedExecutable; // rdi
  const wchar_t *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r14
  int v13; // eax
  Microsoft::WRL::Details::Dummy v14; // r8
  HRESULT v15; // eax
  Microsoft::WRL::Wrappers::HString packagePath; // [rsp+30h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > resulta; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int packagePathLength; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::HString *v21; // [rsp+98h] [rbp+48h]
  const wchar_t *v22; // [rsp+A0h] [rbp+50h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > v23; // [rsp+A8h] [rbp+58h] BYREF

  v22 = executable;
  v21 = result;
  resulta._cchStringData = -2LL;
  StringRawBuffer = executable;
  result->hstr_ = 0LL;
  if ( (this->m_options & 6) != 0 )
  {
    v6 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           result,
           (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&v22,
           (Microsoft::WRL::Details::Dummy)executable);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x63u, "shell\\twinui\\centennial\\centennialactivation.cpp", v6);
      __debugbreak();
    }
  }
  else
  {
    ApplicationIdentityInfo::GetPackagePath(this, &packagePath);
    hstr = 0LL;
    if ( !StringRawBuffer )
    {
      ManifestedExecutable = ApplicationIdentityInfo::GetManifestedExecutable(
                               this,
                               (Microsoft::WRL::Wrappers::HString *)&resulta,
                               v7);
      WindowsDeleteString(0LL);
      hstr = ManifestedExecutable->hstr_;
      ManifestedExecutable->hstr_ = 0LL;
      WindowsDeleteString((HSTRING)resulta._pszStringData);
      resulta._pszStringData = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
    }
    packagePathLength = 0;
    v10 = WindowsGetStringRawBuffer(packagePath.hstr_, &packagePathLength);
    v11 = -1LL;
    do
      ++v11;
    while ( StringRawBuffer[v11] );
    v12 = v11 + packagePathLength;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &v23,
      0LL,
      v12 + 2);
    if ( !v23.m_ptr )
    {
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0xBFCu, "internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
    v13 = PathCchCombine(v23.m_ptr, v12 + 2, v10, StringRawBuffer);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x78u, "shell\\twinui\\centennial\\centennialactivation.cpp", v13);
      __debugbreak();
    }
    resulta._pszStringData = v23.m_ptr;
    v15 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            result,
            &resulta,
            v14);
    if ( v15 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x79u, "shell\\twinui\\centennial\\centennialactivation.cpp", v15);
    if ( v23.m_ptr )
      CoTaskMemFree(v23.m_ptr);
    WindowsDeleteString(hstr);
    WindowsDeleteString(packagePath.hstr_);
    packagePath.hstr_ = 0LL;
  }
  return result;
}
