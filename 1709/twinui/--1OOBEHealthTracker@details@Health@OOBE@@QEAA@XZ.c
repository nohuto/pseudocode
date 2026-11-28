/*
 * XREFs of ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x1800A9648
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x180115830 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180445A44 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall OOBE::Health::details::OOBEHealthTracker::~OOBEHealthTracker(
        OOBE::Health::details::OOBEHealthTracker *this)
{
  LSTATUS v1; // eax
  HRESULT v2; // ebx
  int LastError; // eax
  LSTATUS v4; // eax
  LSTATUS v5; // eax
  HRESULT v6; // ebx
  int v7; // eax
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  HRESULT v10; // ebx
  int v11; // eax
  LSTATUS v12; // eax
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  OOBE::Health::details::OOBEHealthTracker *thisa; // [rsp+B0h] [rbp+40h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+B8h] [rbp+48h] BYREF

  thisa = this;
  if ( OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoRead
    && OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoModified )
  {
    thisa = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > *)&thisa,
      0LL);
    v1 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
           0,
           0xF003Fu,
           (PHKEY)&thisa);
    v2 = v1;
    if ( v1 > 0 )
      v2 = (unsigned __int16)v1 | 0x80070000;
    if ( v2 < 0 )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
      {
        SecurityAttributes.nLength = 24;
        SecurityAttributes.bInheritHandle = 0;
        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > *)&thisa,
          0LL);
        LastError = RegCreateKeyExW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                      0,
                      0LL,
                      0,
                      0xF003Fu,
                      &SecurityAttributes,
                      (PHKEY)&thisa,
                      0LL);
      }
      else
      {
        LastError = GetLastError();
      }
      v2 = LastError;
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
      if ( SecurityDescriptor )
        LocalFree(SecurityDescriptor);
    }
    if ( v2 >= 0 )
    {
      v4 = RegSetValueExW(
             (HKEY)thisa,
             L"Health",
             0,
             3u,
             &OOBE::Health::details::s_traits.m_traits.m_healthTrackingHeader.version,
             0xA0u);
      if ( v4 )
        wil::details::in1diag3::_Log_Win32(retaddr, 0x3E1u, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v4);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x3DEu, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v2);
    }
    OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoModified = 0;
    if ( thisa )
      RegCloseKey((HKEY)thisa);
  }
  if ( OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfoRead
    && OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfoModified )
  {
    thisa = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > *)&thisa,
      0LL);
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
           0,
           0xF003Fu,
           (PHKEY)&thisa);
    v6 = v5;
    if ( v5 > 0 )
      v6 = (unsigned __int16)v5 | 0x80070000;
    if ( v6 < 0 )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
      {
        SecurityAttributes.nLength = 24;
        SecurityAttributes.bInheritHandle = 0;
        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > *)&thisa,
          0LL);
        v7 = RegCreateKeyExW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
               0,
               0LL,
               0,
               0xF003Fu,
               &SecurityAttributes,
               (PHKEY)&thisa,
               0LL);
      }
      else
      {
        v7 = GetLastError();
      }
      v6 = v7;
      if ( v7 > 0 )
        v6 = (unsigned __int16)v7 | 0x80070000;
      if ( SecurityDescriptor )
        LocalFree(SecurityDescriptor);
    }
    if ( v6 >= 0 )
    {
      v8 = RegSetValueExW(
             (HKEY)thisa,
             L"Census",
             0,
             3u,
             &OOBE::Health::details::s_traits.m_traits.m_censusTrackingHeader.version,
             0xFu);
      if ( v8 )
        wil::details::in1diag3::_Log_Win32(retaddr, 0x3E1u, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v8);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x3DEu, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v6);
    }
    OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfoModified = 0;
    if ( thisa )
      RegCloseKey((HKEY)thisa);
  }
  if ( OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoRead
    && OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoModified )
  {
    thisa = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > *)&thisa,
      0LL);
    v9 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
           0,
           0xF003Fu,
           (PHKEY)&thisa);
    v10 = v9;
    if ( v9 > 0 )
      v10 = (unsigned __int16)v9 | 0x80070000;
    if ( v10 < 0 )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
      {
        SecurityAttributes.nLength = 24;
        SecurityAttributes.bInheritHandle = 0;
        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > *)&thisa,
          0LL);
        v11 = RegCreateKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                0,
                0LL,
                0,
                0xF003Fu,
                &SecurityAttributes,
                (PHKEY)&thisa,
                0LL);
      }
      else
      {
        v11 = GetLastError();
      }
      v10 = v11;
      if ( v11 > 0 )
        v10 = (unsigned __int16)v11 | 0x80070000;
      if ( SecurityDescriptor )
        LocalFree(SecurityDescriptor);
    }
    if ( v10 >= 0 )
    {
      v12 = RegSetValueExW(
              (HKEY)thisa,
              L"HealthEvaluation",
              0,
              3u,
              &OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoHeader.version,
              0xCu);
      if ( v12 )
        wil::details::in1diag3::_Log_Win32(retaddr, 0x3E1u, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v12);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x3DEu, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v10);
    }
    OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoModified = 0;
    if ( thisa )
      RegCloseKey((HKEY)thisa);
  }
}
