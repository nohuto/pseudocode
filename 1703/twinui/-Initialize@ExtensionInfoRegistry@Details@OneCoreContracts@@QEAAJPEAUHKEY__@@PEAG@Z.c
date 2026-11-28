/*
 * XREFs of ?Initialize@ExtensionInfoRegistry@Details@OneCoreContracts@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x18022DE54
 * Callers:
 *     ?GetAt@ExtensionsRegistry@Details@OneCoreContracts@@UEAAJ_KAEAV?$unique_ptr@VExtensionInfoBase@Details@OneCoreContracts@@U?$default_delete@VExtensionInfoBase@Details@OneCoreContracts@@@std@@@std@@@Z @ 0x18022D6B0 (-GetAt@ExtensionsRegistry@Details@OneCoreContracts@@UEAAJ_KAEAV-$unique_ptr@VExtensionInfoBase@D.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180038E20 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180047244 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

HRESULT __fastcall OneCoreContracts::Details::ExtensionInfoRegistry::Initialize(
        OneCoreContracts::Details::ExtensionInfoRegistry *this,
        HKEY regKey,
        wchar_t *extensionKey)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > *p_m_regKey; // rsi
  unsigned int v5; // ebx
  const char *v6; // r9
  unsigned int v7; // edx
  unsigned int ValueW; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > *v12; // [rsp+40h] [rbp-20h]
  HKEY__ *ptr; // [rsp+48h] [rbp-18h] BYREF
  char v14; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int size; // [rsp+80h] [rbp+20h] BYREF

  p_m_regKey = &this->m_regKey;
  v14 = 1;
  v12 = &this->m_regKey;
  ptr = 0LL;
  v5 = RegOpenKeyExW(regKey, extensionKey, 0, 0x20019u, &ptr);
  if ( v14 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      v12,
      ptr);
  if ( v5 )
  {
    v6 = (const char *)v5;
    v7 = 48;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             v7,
             "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
             v6);
  }
  size = 256;
  ValueW = RegGetValueW(p_m_regKey->m_ptr, 0LL, L"ExtensionClass", 2u, 0LL, this->m_extensionClass, &size);
  if ( ValueW == 2 )
    ValueW = 0;
  if ( ValueW )
  {
    v6 = (const char *)ValueW;
    v7 = 58;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             v7,
             "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
             v6);
  }
  size = 4;
  v10 = RegGetValueW(p_m_regKey->m_ptr, 0LL, L"Test", 0x10u, 0LL, &this->m_isTestExtension, &size);
  if ( v10 == 2 )
    v10 = 0;
  if ( v10 )
  {
    v6 = (const char *)v10;
    v7 = 68;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             v7,
             "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
             v6);
  }
  size = 4;
  v11 = RegGetValueW(p_m_regKey->m_ptr, 0LL, L"VelocityFeatureId", 0x10u, 0LL, &this->m_velocityFeatureId, &size);
  if ( v11 == 2 )
    v11 = 0;
  if ( v11 )
  {
    v6 = (const char *)v11;
    v7 = 78;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             v7,
             "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
             v6);
  }
  return 0;
}
