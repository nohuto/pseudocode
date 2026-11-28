/*
 * XREFs of ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x140044DF0
 * Callers:
 *     ??$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x140044A08 (--$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140039410 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140047860 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14004B8B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14004B8EC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
        OOBE::Health::details::OOBEScenarioEvents *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  LSTATUS v5; // eax
  bool v6; // sf
  int LastError; // eax
  void *v8; // rdx
  unsigned int v9; // r8d
  signed int v10; // ebx
  unsigned __int32 v11; // eax
  unsigned int v12; // r8d
  int phkResult; // [rsp+20h] [rbp-50h]
  unsigned int phkResulta; // [rsp+20h] [rbp-50h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  HKEY hKey; // [rsp+90h] [rbp+20h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+98h] [rbp+28h] BYREF

  hKey = (HKEY)a1;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    a1,
    (struct OOBE::Health::details::HealthInfoHeader *)byte_140097070,
    156,
    &byte_140097130,
    (bool *)&byte_140097131,
    L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    byte_140097130 = 1;
    if ( byte_140097131 )
    {
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v5 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
             0,
             0xF003Fu,
             &hKey);
      v6 = v5 < 0;
      if ( v5 > 0 )
        v6 = 1;
      if ( !v6 )
        goto LABEL_15;
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
      {
        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
        SecurityAttributes.nLength = 24;
        SecurityAttributes.bInheritHandle = 0;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          &hKey,
          0LL);
        LastError = RegCreateKeyExW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                      0,
                      0LL,
                      0,
                      0xF003Fu,
                      &SecurityAttributes,
                      &hKey,
                      0LL);
      }
      else
      {
        LastError = GetLastError();
      }
      v10 = LastError;
      if ( LastError > 0 )
        v10 = (unsigned __int16)LastError | 0x80070000;
      if ( SecurityDescriptor )
        LocalFree(SecurityDescriptor);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(retaddr, v8, v9, (const char *)(unsigned int)v10, phkResult);
      }
      else
      {
LABEL_15:
        v11 = RegSetValueExW(hKey, L"Health", 0, 3u, byte_140097070, 0xA0u);
        if ( v11 )
          wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x3E1, v12, (const char *)v11, phkResulta);
      }
      byte_140097130 = 0;
      if ( hKey )
        RegCloseKey(hKey);
    }
  }
}
