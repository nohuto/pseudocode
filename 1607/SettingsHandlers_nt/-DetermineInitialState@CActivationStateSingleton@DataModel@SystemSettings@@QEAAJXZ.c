/*
 * XREFs of ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800736E8
 * Callers:
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180077D60 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x18007A760 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x180073AF8 (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180073D28 (-DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x18007FD40 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x1802C90C4 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x1802C945C (-IsMSAConnected@CProviderUtils@@SAJPEAH@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802C96FC (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?IsCurrentInstalledPidDefaultPid@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z @ 0x1802C9994 (-IsCurrentInstalledPidDefaultPid@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  int v2; // edi
  int v3; // ecx
  int IsCurrentInstalledPidDefaultPid; // eax
  int v5; // ecx
  int IsMSAConnected; // eax
  BOOL v7; // eax
  BOOL v8; // eax
  _DWORD *v9; // rsi
  CLicensingPage *v10; // rcx
  _DWORD *v11; // rdx
  __int64 v12; // r9
  _OWORD *v13; // rcx
  _OWORD *v14; // rax
  __int128 v15; // xmm1
  bool v16; // zf
  unsigned int v17; // edx
  const wchar_t *v18; // rax
  const wchar_t *v19; // rax
  const wchar_t *v20; // rax
  char *v21; // rax
  int v23; // [rsp+30h] [rbp+8h] BYREF
  DWORD pdwValue; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)this + 472) = 0;
  *((_QWORD *)this + 240) = 0LL;
  *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_MANUFACTURER";
  *((_QWORD *)this + 239) = L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409";
  if ( this == (SystemSettings::DataModel::CActivationStateSingleton *)-1940LL )
  {
    v2 = -2147024809;
    v3 = -2147024809;
  }
  else
  {
    IsCurrentInstalledPidDefaultPid = CWinPidRegistryInfoT<CEmptyType>::IsCurrentInstalledPidDefaultPid();
    v2 = IsCurrentInstalledPidDefaultPid;
    if ( IsCurrentInstalledPidDefaultPid >= 0 )
      goto LABEL_6;
    v3 = IsCurrentInstalledPidDefaultPid;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
LABEL_6:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v2);
  if ( v2 < 0 )
  {
    v5 = v2;
LABEL_8:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_57;
  }
  IsMSAConnected = CProviderUtils::IsMSAConnected(&v23);
  v2 = IsMSAConnected;
  if ( IsMSAConnected < 0 )
    goto LABEL_10;
  *((_BYTE *)this + 1952) = v23 == 1;
  v7 = SLGetWindowsInformationDWORD(L"Security-SPP-StoreUpgradeTargetEditions", (DWORD *)this + 499) >= 0
    && *((_DWORD *)this + 499);
  *((_DWORD *)this + 486) = v7;
  v8 = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue) >= 0 && pdwValue == 1;
  v9 = (_DWORD *)((char *)this + 1956);
  *((_DWORD *)this + 487) = v8;
  if ( (int)SLIsWindowsGenuineLocal((char *)this + 1956) < 0 )
    *v9 = 1;
  if ( *v9 == 1 )
  {
    IsMSAConnected = CProviderUtils::GetLastActivationError((int *)this + 491);
    v2 = IsMSAConnected;
    if ( IsMSAConnected < 0 )
    {
LABEL_10:
      v5 = IsMSAConnected;
      goto LABEL_8;
    }
  }
  v10 = (CLicensingPage *)*((_QWORD *)this + 26);
  if ( !v10 )
  {
    CProviderUtils::LogError(-2147467259, 0x1C22u);
    goto LABEL_57;
  }
  CLicensingPage::SetPageBasedOnLicenseState(v10);
  v11 = (_DWORD *)*((_QWORD *)this + 26);
  v12 = 12LL;
  v13 = (_OWORD *)((char *)this + 216);
  v14 = v11 + 2;
  do
  {
    *v13 = *v14;
    v13[1] = v14[1];
    v13[2] = v14[2];
    v13[3] = v14[3];
    v13[4] = v14[4];
    v13[5] = v14[5];
    v13[6] = v14[6];
    v13 += 8;
    v15 = v14[7];
    v14 += 8;
    *(v13 - 1) = v15;
    --v12;
  }
  while ( v12 );
  v16 = *v9 == 1;
  *v13 = *v14;
  v13[1] = v14[1];
  v13[2] = v14[2];
  v13[3] = v14[3];
  *((_QWORD *)v13 + 8) = *((_QWORD *)v14 + 8);
  *((_DWORD *)this + 456) = *v11;
  if ( v16 && *((int *)this + 491) >= 0 )
    *((_DWORD *)this + 491) = *((_DWORD *)this + 455);
  v17 = *((_DWORD *)this + 456);
  *((_DWORD *)this + 492) = 0;
  if ( v17 != 21 )
  {
    switch ( v17 )
    {
      case 0x1Au:
        WinSqmSetDWORD(0LL, 9402LL, 26LL);
        *((_DWORD *)this + 472) = 7;
        *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_ADMIN_INFO";
        v19 = L"SystemSettings_Activation_TOKEN";
        break;
      case 0x1Eu:
        WinSqmSetDWORD(0LL, 9402LL, 30LL);
        v19 = L"SystemSettings_Activation_SAFE_MODE_CONTENT";
        *((_DWORD *)this + 472) = 160;
        break;
      case 0x1Fu:
        if ( *((_DWORD *)this + 54) == 18 )
        {
          *((_DWORD *)this + 472) = 6;
          goto LABEL_57;
        }
        *((_DWORD *)this + 472) = 5;
        v18 = L"SystemSettings_Activation_URL_IA_HELP";
LABEL_55:
        *((_QWORD *)this + 238) = v18;
        goto LABEL_57;
      default:
        if ( *v9 == 3 )
          *((_DWORD *)this + 472) = 166;
        else
          SystemSettings::DataModel::CActivationStateSingleton::DetermineState(this, v17);
        goto LABEL_57;
    }
    *((_QWORD *)this + 237) = v19;
    goto LABEL_57;
  }
  switch ( *((_DWORD *)this + 56) )
  {
    case 1:
      *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
      v21 = (char *)this + 760;
      goto LABEL_54;
    case 3:
      *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
      v21 = (char *)this + 240;
LABEL_54:
      *((_QWORD *)this + 241) = v21;
      v18 = L"SystemSettings_Activation_URL_GET_WINDOWS";
      *((_DWORD *)this + 472) = 2177;
      goto LABEL_55;
    case 7:
      *((_DWORD *)this + 472) = 134;
      v20 = L"SystemSettings_Activation_EXPIRING_VOLUME";
      break;
    case 0xA:
      if ( *((_DWORD *)this + 55) == 8 )
      {
        *((_DWORD *)this + 472) = 129;
        *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
        *((_QWORD *)this + 241) = (char *)this + 1280;
        *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_GET_WINDOWS";
        *((_QWORD *)this + 239) = L"https://go.microsoft.com/fwlink/?LinkId=210324";
        goto LABEL_57;
      }
      *((_DWORD *)this + 472) = 140;
      v20 = L"SystemSettings_Activation_EXPIRING_TBL";
      break;
    default:
      SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(this);
      goto LABEL_57;
  }
  *((_QWORD *)this + 240) = v20;
  *((_QWORD *)this + 241) = (char *)this + 1280;
LABEL_57:
  if ( v2 < 0 )
    CProviderUtils::LogError(v2, 0x1C22u);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v2);
  return (unsigned int)v2;
}
