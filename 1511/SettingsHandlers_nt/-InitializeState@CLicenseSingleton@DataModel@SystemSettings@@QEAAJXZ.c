/*
 * XREFs of ?InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180195E08
 * Callers:
 *     ?OnSingletonInit@CLicenseSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180196700 (-OnSingletonInit@CLicenseSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?s_ActivationEventCallback@CLicenseSingleton@DataModel@SystemSettings@@KAXPEAXE@Z @ 0x180196E70 (-s_ActivationEventCallback@CLicenseSingleton@DataModel@SystemSettings@@KAXPEAXE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetSLWinLicenseStatus@@YAJPEAU_tagSL_LICENSING_STATUS@@PEAPEAG@Z @ 0x1801952C0 (-GetSLWinLicenseStatus@@YAJPEAU_tagSL_LICENSING_STATUS@@PEAPEAG@Z.c)
 *     ?GetPid4@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEBGPEAUDIGITALPID4@@@Z @ 0x18025C6C8 (-GetPid4@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEBGPEAUDIGITALPID4@@@Z.c)
 *     ?SLIsCurrentInstalledPidDefaultPid@@YAJPEAH@Z @ 0x18025CCE0 (-SLIsCurrentInstalledPidDefaultPid@@YAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLicenseSingleton::InitializeState(
        SystemSettings::DataModel::CLicenseSingleton *this)
{
  int SLWinLicenseStatus; // eax
  int v3; // ebx
  __int64 v4; // rcx
  int Pid4; // eax
  _tagSL_LICENSING_STATUS v7; // [rsp+20h] [rbp-548h] BYREF
  _DWORD v8[286]; // [rsp+50h] [rbp-518h] BYREF
  wchar_t String1[68]; // [rsp+4C8h] [rbp-A0h] BYREF

  memset_0(v8, 0, 0x4F8uLL);
  v8[0] = 1272;
  *((_BYTE *)this + 224) = 0;
  *((_BYTE *)this + 225) = 0;
  SLWinLicenseStatus = GetSLWinLicenseStatus(&v7, (unsigned __int16 **)this + 23);
  *((_DWORD *)this + 42) = v7.eStatus;
  *((_DWORD *)this + 43) = v7.dwGraceTime;
  *((_DWORD *)this + 44) = v7.dwTotalGraceDays;
  *((_DWORD *)this + 45) = v7.hrReason;
  if ( SLWinLicenseStatus < 0 )
  {
    *((_DWORD *)this + 42) = 0;
    *((_DWORD *)this + 43) = 0;
    *((_DWORD *)this + 44) = 0;
    *((_QWORD *)this + 23) = 0LL;
    *((_DWORD *)this + 45) = -2147467259;
  }
  v3 = SLIsWindowsGenuineLocal((char *)this + 228);
  if ( v3 >= 0 )
  {
    v3 = SLIsCurrentInstalledPidDefaultPid((int *)this + 56);
    if ( v3 >= 0 )
    {
      Pid4 = CWinPidRegistryInfoT<CEmptyType>::GetPid4(v4, v8);
      v3 = Pid4;
      if ( Pid4 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Pid4);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
      if ( v3 >= 0 && !_wcsicmp(String1, L"Retail") )
        *((_BYTE *)this + 225) = 1;
    }
  }
  return (unsigned int)v3;
}
