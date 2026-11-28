/*
 * XREFs of ?Initialize@ExtensionsRegistry@Details@OneCoreContracts@@UEAAJPEAUHSTRING__@@@Z @ 0x18022E180
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180038E20 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180047244 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

HRESULT __fastcall OneCoreContracts::Details::ExtensionsRegistry::Initialize(
        OneCoreContracts::Details::ExtensionsRegistry *this,
        HSTRING extensionCategory)
{
  PCWSTR StringRawBuffer; // rax
  HRESULT v4; // eax
  HRESULT v5; // ebx
  unsigned int v7; // ebx
  HKEY__ *ptr; // [rsp+38h] [rbp-130h] BYREF
  char v9; // [rsp+40h] [rbp-128h]
  wchar_t registryPath[128]; // [rsp+50h] [rbp-118h] BYREF
  void *retaddr; // [rsp+168h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(extensionCategory, 0LL);
  v4 = StringCchPrintfW(registryPath, 0x80uLL, L"SOFTWARE\\Classes\\OneCoreContracts\\%s", StringRawBuffer);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ptr = 0LL;
    v9 = 1;
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, registryPath, 0, 0x20019u, &ptr);
    if ( v9 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &this->m_regKey,
        ptr);
    if ( v7 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               0x8Bu,
               "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
               (const char *)v7);
    else
      return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x89u,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      v4);
    return v5;
  }
}
