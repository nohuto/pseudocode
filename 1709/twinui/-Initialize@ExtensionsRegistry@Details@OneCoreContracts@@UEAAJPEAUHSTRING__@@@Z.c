/*
 * XREFs of ?Initialize@ExtensionsRegistry@Details@OneCoreContracts@@UEAAJPEAUHSTRING__@@@Z @ 0x180211460
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionsRegistry::Initialize(
        OneCoreContracts::Details::ExtensionsRegistry *this,
        HSTRING extensionCategory)
{
  PCWSTR StringRawBuffer; // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HKEY__ *ptr; // [rsp+38h] [rbp-130h] BYREF
  char v8; // [rsp+40h] [rbp-128h]
  wchar_t registryPath[128]; // [rsp+50h] [rbp-118h] BYREF
  void *retaddr; // [rsp+168h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(extensionCategory, 0LL);
  v4 = StringCchPrintfW(registryPath, 0x80uLL, L"SOFTWARE\\Classes\\OneCoreContracts\\%s", StringRawBuffer);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ptr = 0LL;
    v8 = 1;
    RegOpenKeyExW(HKEY_LOCAL_MACHINE, registryPath, 0, 0x20019u, &ptr);
    if ( v8 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &this->m_regKey,
        ptr);
    return 0LL;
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
