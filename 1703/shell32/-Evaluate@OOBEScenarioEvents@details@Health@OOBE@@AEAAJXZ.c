/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x18044E114
 * Callers:
 *     ??$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x18044D4C0 (--$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180335CE4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z @ 0x18044D570 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z @ 0x18044D668 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAP.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x18044E7E8 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x18044E8F4 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x18044EE88 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     Template_dxxxz @ 0x18044F364 (Template_dxxxz.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  unsigned __int64 v3; // r15
  WCHAR *v4; // r14
  unsigned __int64 v5; // rdi
  int v6; // eax
  WCHAR *v7; // rbx
  unsigned int v8; // esi
  ULONGLONG TickCount64; // rax
  int v10; // edx
  HKEY v11; // rcx
  int v12; // r8d
  LSTATUS v13; // eax
  bool v14; // sf
  int LastError; // eax
  signed int v16; // esi
  unsigned int v17; // eax
  WCHAR *v19; // [rsp+58h] [rbp+7h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp+Fh] BYREF
  HKEY hKey; // [rsp+78h] [rbp+27h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+2Fh] BYREF
  unsigned __int64 v23; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_1805EDD40,
    156,
    &dword_1805EDE00,
    &dword_1805EDE00 + 1,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_1805EDDE0,
    11,
    &dword_1805EDE00 + 2,
    &dword_1805EDE00 + 3,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_1805EDDF0,
    8,
    &word_1805EDE04,
    &word_1805EDE04 + 1,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v4 = (WCHAR *)OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)&qword_1805EDD41 + 3);
  v5 = BYTE3(qword_1805EDDE1) != 0;
  if ( BYTE4(qword_1805EDDE1) )
    v5 |= 2uLL;
  if ( BYTE5(qword_1805EDDE1) )
    v5 |= 4uLL;
  if ( BYTE6(qword_1805EDDE1) )
    v5 |= 8uLL;
  if ( HIBYTE(qword_1805EDDE1) )
    v5 |= 0x10uLL;
  if ( (_BYTE)dword_1805EDDE9 )
    v5 |= 0x20uLL;
  if ( BYTE1(dword_1805EDDE9) )
    v5 |= 0x40uLL;
  if ( BYTE2(dword_1805EDDE9) )
    v5 |= 0x80uLL;
  if ( HIBYTE(dword_1805EDDE9) )
    v5 |= 0x100uLL;
  if ( (_BYTE)word_1805EDDED )
    v5 |= 0x200uLL;
  if ( HIBYTE(word_1805EDDED) )
    v5 |= 0x400uLL;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&hKey,
    0LL);
  v6 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::HealthTrackingInfo *)((char *)&qword_1805EDD41 + 3),
         (unsigned __int16 **)&hKey);
  v7 = (WCHAR *)hKey;
  v8 = v6;
  if ( v6 >= 0 )
  {
    TickCount64 = GetTickCount64();
    SystemTimeAsFileTime = (_FILETIME)v7;
    hKey = (HKEY)v5;
    v19 = v4;
    v23 = TickCount64 / 0x3E8;
    OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *>(
      TickCount64 / 0x3E8,
      (__int64)&v19,
      (__int64)&hKey,
      (__int64)&v23,
      (const WCHAR **)&SystemTimeAsFileTime);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000000LL) != 0 )
      Template_dxxxz((_DWORD)v11, v10, v12, (_DWORD)v4, v5, v23, (__int64)v7);
    if ( !qword_1805EDDF8
      || unk_1805EDD59
      || *(_WORD *)((char *)&qword_1805EDD41 + 3)
      || __PAIR16__(BYTE5(qword_1805EDD41), 0) != HIBYTE(qword_1805EDD41)
      || BYTE1(qword_1805EDD49)
      || BYTE3(qword_1805EDD49)
      || *(_WORD *)((char *)&qword_1805EDD49 + 5)
      || __PAIR16__(HIBYTE(qword_1805EDD49), 0) != BYTE5(qword_1805EDD51)
      || __PAIR16__(BYTE6(qword_1805EDD51), 0) != (unsigned __int8)qword_1805EDD51
      || __PAIR16__(BYTE1(qword_1805EDD51), 0) != BYTE2(qword_1805EDD51)
      || __PAIR16__(BYTE3(qword_1805EDD51), 0) != BYTE4(qword_1805EDD51)
      || word_1805EDD5C )
    {
      qword_1805EDDF8 = v3;
      word_1805EDE04 = 1;
      if ( *(&word_1805EDE04 + 1) )
      {
        hKey = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          &hKey,
          0LL);
        v13 = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                0,
                0xF003Fu,
                &hKey);
        v14 = v13 < 0;
        if ( v13 > 0 )
          v14 = 1;
        if ( !v14 )
          goto LABEL_50;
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
        v16 = LastError;
        if ( LastError > 0 )
          v16 = (unsigned __int16)LastError | 0x80070000;
        if ( SystemTimeAsFileTime )
          LocalFree(*(HLOCAL *)&SystemTimeAsFileTime);
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            990LL,
            (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
            (const char *)(unsigned int)v16);
        }
        else
        {
LABEL_50:
          v17 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, &byte_1805EDDF0, 0xCu);
          if ( v17 )
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              (void *)0x3E1,
              (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
              (const char *)v17);
        }
        v11 = hKey;
        word_1805EDE04 = 0;
        if ( hKey )
          RegCloseKey(hKey);
      }
      v19 = v7;
      SystemTimeAsFileTime = (_FILETIME)v5;
      hKey = (HKEY)v4;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *>(
        (__int64)v11,
        (__int64)&hKey,
        (__int64)&SystemTimeAsFileTime,
        (__int64)&v23,
        (const WCHAR **)&v19);
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x412,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)v6);
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return v8;
}
