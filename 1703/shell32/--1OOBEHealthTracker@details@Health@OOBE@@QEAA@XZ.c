/*
 * XREFs of ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x180069530
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x180120130 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180335CE4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall OOBE::Health::details::OOBEHealthTracker::~OOBEHealthTracker(
        OOBE::Health::details::OOBEHealthTracker *this)
{
  LSTATUS v1; // eax
  bool v2; // sf
  int LastError; // eax
  signed int v4; // ebx
  unsigned int v5; // eax
  LSTATUS v6; // eax
  bool v7; // sf
  int v8; // eax
  signed int v9; // ebx
  unsigned int v10; // eax
  LSTATUS v11; // eax
  bool v12; // sf
  int v13; // eax
  signed int v14; // ebx
  unsigned int v15; // eax
  int phkResult; // [rsp+20h] [rbp-60h]
  unsigned int phkResulta; // [rsp+20h] [rbp-60h]
  int phkResultb; // [rsp+20h] [rbp-60h]
  unsigned int phkResultc; // [rsp+20h] [rbp-60h]
  int phkResultd; // [rsp+20h] [rbp-60h]
  unsigned int phkResulte; // [rsp+20h] [rbp-60h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-18h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( *(&dword_1805EDE00 + 1) && dword_1805EDE00 )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v1 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
           0,
           0xF003Fu,
           &hKey);
    v2 = v1 < 0;
    if ( v1 > 0 )
      v2 = 1;
    if ( !v2 )
      goto LABEL_18;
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
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    if ( SecurityDescriptor )
      LocalFree(SecurityDescriptor);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3DE,
        (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)v4,
        phkResult);
    }
    else
    {
LABEL_18:
      v5 = RegSetValueExW(hKey, L"Health", 0, 3u, &byte_1805EDD40, 0xA0u);
      if ( v5 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x3E1,
          (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
          (const char *)v5,
          phkResulta);
    }
    dword_1805EDE00 = 0;
    if ( hKey )
      RegCloseKey(hKey);
  }
  if ( *(&dword_1805EDE00 + 3) && *(&dword_1805EDE00 + 2) )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v6 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
           0,
           0xF003Fu,
           &hKey);
    v7 = v6 < 0;
    if ( v6 > 0 )
      v7 = 1;
    if ( !v7 )
      goto LABEL_35;
    SecurityDescriptor = 0LL;
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
    {
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      SecurityAttributes.nLength = 24;
      SecurityAttributes.bInheritHandle = 0;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v8 = RegCreateKeyExW(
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
      v8 = GetLastError();
    }
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    if ( SecurityDescriptor )
      LocalFree(SecurityDescriptor);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3DE,
        (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)v9,
        phkResultb);
    }
    else
    {
LABEL_35:
      v10 = RegSetValueExW(hKey, L"Census", 0, 3u, &byte_1805EDDE0, 0xFu);
      if ( v10 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x3E1,
          (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
          (const char *)v10,
          phkResultc);
    }
    *(&dword_1805EDE00 + 2) = 0;
    if ( hKey )
      RegCloseKey(hKey);
  }
  if ( *(&word_1805EDE04 + 1) && word_1805EDE04 )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v11 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
            0,
            0xF003Fu,
            &hKey);
    v12 = v11 < 0;
    if ( v11 > 0 )
      v12 = 1;
    if ( !v12 )
      goto LABEL_52;
    SecurityDescriptor = 0LL;
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
    {
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      SecurityAttributes.nLength = 24;
      SecurityAttributes.bInheritHandle = 0;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v13 = RegCreateKeyExW(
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
      v13 = GetLastError();
    }
    v14 = v13;
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    if ( SecurityDescriptor )
      LocalFree(SecurityDescriptor);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3DE,
        (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)v14,
        phkResultd);
    }
    else
    {
LABEL_52:
      v15 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, &byte_1805EDDF0, 0xCu);
      if ( v15 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x3E1,
          (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
          (const char *)v15,
          phkResulte);
    }
    word_1805EDE04 = 0;
    if ( hKey )
      RegCloseKey(hKey);
  }
}
