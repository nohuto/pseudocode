/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1400461F8
 * Callers:
 *     ??$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x140044A08 (--$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1400653E8 (--$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140039410 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z @ 0x140044AC8 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z @ 0x140044C5C (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAP.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140047860 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x1400485C4 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14004879C (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x1400490E8 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14004B8B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14004B8EC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     Template_dxxxz @ 0x14004BA5C (Template_dxxxz.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  _BYTE *v2; // r12
  __int64 v3; // r13
  unsigned __int64 v4; // rsi
  int v5; // eax
  void *v6; // rbx
  unsigned int v7; // r14d
  ULONGLONG TickCount64; // rax
  int v9; // edx
  HKEY v10; // rcx
  int v11; // r8d
  LSTATUS v12; // eax
  bool v13; // sf
  int LastError; // eax
  void *v15; // rdx
  unsigned int v16; // r8d
  signed int v17; // edi
  unsigned __int32 v18; // eax
  unsigned int v19; // r8d
  int phkResult; // [rsp+20h] [rbp-49h]
  int phkResulta; // [rsp+20h] [rbp-49h]
  unsigned int phkResultb; // [rsp+20h] [rbp-49h]
  unsigned __int64 v24; // [rsp+50h] [rbp-19h]
  BYTE *lpData; // [rsp+58h] [rbp-11h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  _FILETIME SystemTimeAsFileTime; // [rsp+D0h] [rbp+67h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int64 v30; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v31; // [rsp+E8h] [rbp+7Fh] BYREF

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Health",
    this,
    156,
    (bool *)this + 192,
    (bool *)this + 193,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Census",
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 160),
    11,
    (bool *)this + 194,
    (bool *)this + 195,
    L"Census");
  lpData = (BYTE *)this + 176;
  v2 = (char *)this + 196;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 176),
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 176),
    8,
    (bool *)this + 196,
    (bool *)this + 197,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v24 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v3 = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)this + 4);
  v4 = *((_BYTE *)this + 164) != 0;
  if ( *((_BYTE *)this + 165) )
    v4 |= 2uLL;
  if ( *((_BYTE *)this + 166) )
    v4 |= 4uLL;
  if ( *((_BYTE *)this + 167) )
    v4 |= 8uLL;
  if ( *((_BYTE *)this + 168) )
    v4 |= 0x10uLL;
  if ( *((_BYTE *)this + 169) )
    v4 |= 0x20uLL;
  if ( *((_BYTE *)this + 170) )
    v4 |= 0x40uLL;
  if ( *((_BYTE *)this + 171) )
    v4 |= 0x80uLL;
  if ( *((_BYTE *)this + 172) )
    v4 |= 0x100uLL;
  if ( *((_BYTE *)this + 173) )
    v4 |= 0x200uLL;
  if ( *((_BYTE *)this + 174) )
    v4 |= 0x400uLL;
  SystemTimeAsFileTime = 0LL;
  v5 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 4),
         (unsigned __int16 **)&SystemTimeAsFileTime);
  v6 = (void *)SystemTimeAsFileTime;
  v7 = v5;
  if ( v5 >= 0 )
  {
    TickCount64 = GetTickCount64();
    SystemTimeAsFileTime = (_FILETIME)v6;
    SecurityDescriptor = (PSECURITY_DESCRIPTOR)v4;
    v31 = v3;
    v30 = TickCount64 / 0x3E8;
    OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *>(
      TickCount64 / 0x3E8,
      (__int64)&v31,
      (__int64)&SecurityDescriptor,
      (__int64)&v30,
      (const WCHAR **)&SystemTimeAsFileTime);
    if ( (dword_1400973C4 & 0x100) != 0 )
      Template_dxxxz((_DWORD)v10, v9, v11, v3, v4, v30, (__int64)v6);
    v7 = 0;
    if ( !*((_QWORD *)this + 23)
      || *((_BYTE *)this + 25)
      || *((_BYTE *)this + 4)
      || *((_BYTE *)this + 5)
      || *((_BYTE *)this + 6)
      || *((_BYTE *)this + 8)
      || *((_BYTE *)this + 10)
      || *((_BYTE *)this + 12)
      || *((_BYTE *)this + 14)
      || *((_BYTE *)this + 15)
      || *((_BYTE *)this + 16)
      || *((_BYTE *)this + 22)
      || *((_BYTE *)this + 23)
      || *((_BYTE *)this + 17)
      || *((_BYTE *)this + 18)
      || *((_BYTE *)this + 19)
      || *((_BYTE *)this + 20)
      || *((_BYTE *)this + 21)
      || *((_BYTE *)this + 29)
      || *((_BYTE *)this + 28) )
    {
      *((_QWORD *)this + 23) = v24;
      *v2 = 1;
      if ( *((_BYTE *)this + 197) && *v2 )
      {
        SystemTimeAsFileTime = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          (HKEY *)&SystemTimeAsFileTime,
          0LL);
        v12 = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                0,
                0xF003Fu,
                (PHKEY)&SystemTimeAsFileTime);
        v13 = v12 < 0;
        if ( v12 > 0 )
          v13 = 1;
        if ( !v13 )
          goto LABEL_59;
        SecurityDescriptor = 0LL;
        if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
        {
          SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
          SecurityAttributes.nLength = 24;
          SecurityAttributes.bInheritHandle = 0;
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
            (HKEY *)&SystemTimeAsFileTime,
            0LL);
          LastError = RegCreateKeyExW(
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                        0,
                        0LL,
                        0,
                        0xF003Fu,
                        &SecurityAttributes,
                        (PHKEY)&SystemTimeAsFileTime,
                        0LL);
        }
        else
        {
          LastError = GetLastError();
        }
        v17 = LastError;
        if ( LastError > 0 )
          v17 = (unsigned __int16)LastError | 0x80070000;
        if ( SecurityDescriptor )
          LocalFree(SecurityDescriptor);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(retaddr, v15, v16, (const char *)(unsigned int)v17, phkResulta);
        }
        else
        {
LABEL_59:
          v18 = RegSetValueExW(*(HKEY *)&SystemTimeAsFileTime, L"HealthEvaluation", 0, 3u, lpData, 0xCu);
          if ( v18 )
            wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x3E1, v19, (const char *)v18, phkResultb);
        }
        v10 = (HKEY)SystemTimeAsFileTime;
        *v2 = 0;
        if ( v10 )
          RegCloseKey(v10);
      }
      SystemTimeAsFileTime = (_FILETIME)v6;
      SecurityDescriptor = (PSECURITY_DESCRIPTOR)v4;
      v31 = v3;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *>(
        (__int64)v10,
        (__int64)&v31,
        (__int64)&SecurityDescriptor,
        (__int64)&v30,
        (const WCHAR **)&SystemTimeAsFileTime);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x412,
      (unsigned int)"internal\\shell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)v5,
      phkResult);
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v7;
}
