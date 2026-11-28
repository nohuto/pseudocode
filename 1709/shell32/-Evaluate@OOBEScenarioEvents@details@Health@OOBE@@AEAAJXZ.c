/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180450958
 * Callers:
 *     ??$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x18044FCF0 (--$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800B9C84 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180333300 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x18044FDA0 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x18044FEA4 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x18045102C (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180451188 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x180451294 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x180451828 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz @ 0x180451D04 (McTemplateU0dxxxzz.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  unsigned __int64 v3; // r12
  WCHAR *v4; // r15
  _FILETIME v5; // rsi
  int v6; // eax
  WCHAR *v7; // rbx
  unsigned int v8; // r14d
  ULONGLONG TickCount64; // rax
  OOBE::Health::details::OOBEScenarioEvents *v10; // rcx
  int ImageIdentifier; // eax
  __int64 v12; // rcx
  WCHAR *v13; // rdi
  int v14; // edx
  HKEY v15; // rcx
  int v16; // r8d
  LSTATUS v17; // eax
  bool v18; // sf
  int LastError; // eax
  signed int v20; // r14d
  unsigned int v21; // eax
  WCHAR *v23; // [rsp+58h] [rbp-19h] BYREF
  WCHAR *v24; // [rsp+60h] [rbp-11h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+68h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+Fh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+17h] BYREF
  unsigned __int64 v28; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_1805F0F80,
    156,
    &dword_1805F1040,
    &dword_1805F1040 + 1,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_1805F1020,
    11,
    &dword_1805F1040 + 2,
    &dword_1805F1040 + 3,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_1805F1030,
    8,
    &word_1805F1044,
    &word_1805F1044 + 1,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v4 = (WCHAR *)OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)&qword_1805F0F81 + 3);
  v5 = (_FILETIME)(BYTE3(qword_1805F1021) != 0);
  if ( BYTE4(qword_1805F1021) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 2);
  if ( BYTE5(qword_1805F1021) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 4);
  if ( BYTE6(qword_1805F1021) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 8);
  if ( HIBYTE(qword_1805F1021) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x10);
  if ( (_BYTE)dword_1805F1029 )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x20);
  if ( BYTE1(dword_1805F1029) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x40);
  if ( BYTE2(dword_1805F1029) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x80);
  if ( HIBYTE(dword_1805F1029) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x100);
  if ( (_BYTE)word_1805F102D )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x200);
  if ( HIBYTE(word_1805F102D) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x400);
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&hKey,
    0LL);
  v6 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::HealthTrackingInfo *)((char *)&qword_1805F0F81 + 3),
         (unsigned __int16 **)&hKey);
  v7 = (WCHAR *)hKey;
  v8 = v6;
  if ( v6 >= 0 )
  {
    TickCount64 = GetTickCount64();
    hKey = 0LL;
    v28 = TickCount64 / 0x3E8;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&hKey,
      0LL);
    ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(v10, (unsigned __int16 **)&hKey);
    v13 = (WCHAR *)hKey;
    v8 = ImageIdentifier;
    if ( ImageIdentifier >= 0 )
    {
      SystemTimeAsFileTime = (_FILETIME)v7;
      v23 = (WCHAR *)v5;
      v24 = v4;
      OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v12,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v28,
        (const WCHAR **)&hKey,
        (LPCWSTR *)&SystemTimeAsFileTime);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000000LL) != 0 )
        McTemplateU0dxxxzz((_DWORD)v15, v14, v16, (_DWORD)v4, v5.dwLowDateTime, v28, (__int64)v13, (__int64)v7);
      if ( !qword_1805F1038
        || unk_1805F0F99
        || *(_WORD *)((char *)&qword_1805F0F81 + 3)
        || __PAIR16__(BYTE5(qword_1805F0F81), 0) != HIBYTE(qword_1805F0F81)
        || BYTE1(qword_1805F0F89)
        || BYTE3(qword_1805F0F89)
        || *(_WORD *)((char *)&qword_1805F0F89 + 5)
        || __PAIR16__(HIBYTE(qword_1805F0F89), 0) != BYTE5(qword_1805F0F91)
        || __PAIR16__(BYTE6(qword_1805F0F91), 0) != (unsigned __int8)qword_1805F0F91
        || __PAIR16__(BYTE1(qword_1805F0F91), 0) != BYTE2(qword_1805F0F91)
        || __PAIR16__(BYTE3(qword_1805F0F91), 0) != BYTE4(qword_1805F0F91)
        || word_1805F0F9C )
      {
        qword_1805F1038 = v3;
        word_1805F1044 = 1;
        if ( *(&word_1805F1044 + 1) )
        {
          hKey = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
            &hKey,
            0LL);
          v17 = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                  0,
                  0xF003Fu,
                  &hKey);
          v18 = v17 < 0;
          if ( v17 > 0 )
            v18 = 1;
          if ( !v18 )
            goto LABEL_52;
          SystemTimeAsFileTime = 0LL;
          if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
                 L"D:(A;CI;GA;;;AU)",
                 1u,
                 (PSECURITY_DESCRIPTOR *)&SystemTimeAsFileTime,
                 0LL) )
          {
            SecurityAttributes.lpSecurityDescriptor = (LPVOID)SystemTimeAsFileTime;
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
          v20 = LastError;
          if ( LastError > 0 )
            v20 = (unsigned __int16)LastError | 0x80070000;
          if ( SystemTimeAsFileTime )
            LocalFree(*(HLOCAL *)&SystemTimeAsFileTime);
          if ( v20 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3DE,
              (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
              (const char *)(unsigned int)v20);
          }
          else
          {
LABEL_52:
            v21 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, &byte_1805F1030, 0xCu);
            if ( v21 )
              wil::details::in1diag3::_Log_Win32(
                retaddr,
                (void *)0x3E1,
                (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
                (const char *)v21);
          }
          v15 = hKey;
          word_1805F1044 = 0;
          if ( hKey )
            RegCloseKey(hKey);
        }
        v24 = v7;
        v23 = v13;
        SystemTimeAsFileTime = v5;
        hKey = (HKEY)v4;
        OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
          (__int64)v15,
          (__int64)&hKey,
          (__int64)&SystemTimeAsFileTime,
          (__int64)&v28,
          (const WCHAR **)&v23,
          (LPCWSTR *)&v24);
      }
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x423,
        (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)ImageIdentifier);
    }
    if ( v13 )
      CoTaskMemFree(v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x41E,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)v6);
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return v8;
}
