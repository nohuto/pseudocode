/*
 * XREFs of ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x180450238
 * Callers:
 *     ??$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x18044FCF0 (--$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800B9C84 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180333300 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180451188 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        OOBE::Health::details::OOBEScenarioEvents *a1,
        _BYTE *a2,
        _BYTE *a3)
{
  LSTATUS v5; // eax
  bool v6; // sf
  int LastError; // eax
  signed int v8; // ebx
  unsigned int v9; // eax
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-18h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    a1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_1805F0F80,
    156,
    &dword_1805F1040,
    &dword_1805F1040 + 1,
    L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    dword_1805F1040 = 1;
    if ( *(&dword_1805F1040 + 1) )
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
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      if ( SecurityDescriptor )
        LocalFree(SecurityDescriptor);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3DE,
          (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
          (const char *)(unsigned int)v8);
      }
      else
      {
LABEL_15:
        v9 = RegSetValueExW(hKey, L"Health", 0, 3u, &byte_1805F0F80, 0xA0u);
        if ( v9 )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)0x3E1,
            (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
            (const char *)v9);
      }
      dword_1805F1040 = 0;
      if ( hKey )
        RegCloseKey(hKey);
    }
  }
}
