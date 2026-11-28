/*
 * XREFs of ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1801F8124
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801F83D8 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180013DC0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18018724C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetManifestedExecutable@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801F7B10 (-GetManifestedExecutable@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801F7DF0 (-GetPackagePath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::Wrappers::HString *__fastcall ApplicationIdentityInfo::GetProcessPath(
        ApplicationIdentityInfo *this,
        Microsoft::WRL::Wrappers::HString *result,
        wchar_t *executable)
{
  const wchar_t *StringRawBuffer; // rdi
  HRESULT v6; // eax
  bool v7; // r8
  HSTRING cchStringDataCapacity; // rbx
  unsigned __int64 *ManifestedExecutable; // rdi
  const wchar_t *v10; // rax
  int v11; // eax
  unsigned __int64 v12; // rax
  int v13; // eax
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::Wrappers::HString resulta; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h]
  wchar_t processPath[260]; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+2A0h] [rbp+198h]

  v17 = -2LL;
  StringRawBuffer = executable;
  *(_QWORD *)processPath = result;
  strRef._pszStringData = executable;
  result->hstr_ = 0LL;
  LODWORD(strRef._cchStringData) = 1;
  if ( (this->m_options & 6) != 0 )
  {
    v6 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           result,
           &strRef,
           (Microsoft::WRL::Details::Dummy)executable);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0xA6u, "shell\\twinui\\centennial\\centennialactivation.cpp", v6);
      __debugbreak();
    }
  }
  else
  {
    ApplicationIdentityInfo::GetPackagePath(this, (Microsoft::WRL::Wrappers::HString *)&strRef);
    cchStringDataCapacity = 0LL;
    strRef._cchStringDataCapacity = 0LL;
    if ( !StringRawBuffer )
    {
      ManifestedExecutable = (unsigned __int64 *)ApplicationIdentityInfo::GetManifestedExecutable(this, &resulta, v7);
      WindowsDeleteString(0LL);
      strRef._cchStringDataCapacity = *ManifestedExecutable;
      cchStringDataCapacity = (HSTRING)strRef._cchStringDataCapacity;
      *ManifestedExecutable = 0LL;
      WindowsDeleteString(resulta.hstr_);
      StringRawBuffer = WindowsGetStringRawBuffer(cchStringDataCapacity, 0LL);
    }
    memset_0(&processPath[4], 0, 0x208uLL);
    v10 = WindowsGetStringRawBuffer((HSTRING)strRef._pszStringData, 0LL);
    v11 = PathCchCombine(&processPath[4], 0x104uLL, v10, StringRawBuffer);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0xB9u, "shell\\twinui\\centennial\\centennialactivation.cpp", v11);
      __debugbreak();
    }
    v12 = -1LL;
    do
      ++v12;
    while ( processPath[v12 + 4] );
    if ( v12 <= 0xFFFFFFFF )
      v13 = Microsoft::WRL::Wrappers::HString::Set(result, &processPath[4], v12);
    else
      v13 = -2147024362;
    if ( v13 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0xBAu, "shell\\twinui\\centennial\\centennialactivation.cpp", v13);
    WindowsDeleteString(cchStringDataCapacity);
    WindowsDeleteString((HSTRING)strRef._pszStringData);
  }
  return result;
}
