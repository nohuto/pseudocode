/*
 * XREFs of ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180086B0C
 * Callers:
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180089E40 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x18008C0B0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x18001EF90 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x180086F8C (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18008731C (-DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x18008E0DC (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x180225C74 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x180225F54 (-IsMSAConnected@CProviderUtils@@SAJPEAH@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180226200 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?IsCurrentInstalledPidDefaultPid@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z @ 0x180226434 (-IsCurrentInstalledPidDefaultPid@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z.c)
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
  BOOL v9; // eax
  BOOL v10; // eax
  _DWORD *v11; // rsi
  CLicensingPage *v12; // rcx
  _DWORD *v13; // rdx
  __int64 v14; // r8
  _OWORD *v15; // rcx
  _OWORD *v16; // rax
  __int64 v17; // r9
  __int128 v18; // xmm1
  unsigned int v19; // edx
  const wchar_t *v20; // rax
  const wchar_t *v21; // rax
  const wchar_t *v22; // rax
  char *v23; // rax
  int v25; // [rsp+50h] [rbp+8h] BYREF
  DWORD pdwValue; // [rsp+58h] [rbp+10h] BYREF
  DWORD v27; // [rsp+60h] [rbp+18h] BYREF
  DWORD v28; // [rsp+68h] [rbp+20h] BYREF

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
    goto LABEL_69;
  }
  IsMSAConnected = CProviderUtils::IsMSAConnected(&v25);
  v2 = IsMSAConnected;
  if ( IsMSAConnected < 0 )
    goto LABEL_10;
  *((_BYTE *)this + 1960) = v25 == 1;
  v7 = SLGetWindowsInformationDWORD(L"Security-SPP-StoreUpgradeTargetEditions", (DWORD *)this + 501) >= 0
    && *((_DWORD *)this + 501);
  *((_DWORD *)this + 486) = v7;
  v8 = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue) >= 0 && pdwValue == 1;
  *((_DWORD *)this + 487) = v8;
  v9 = SLGetWindowsInformationDWORD(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", &v27) >= 0 && v27 == 1;
  *((_DWORD *)this + 489) = v9;
  v10 = SLGetWindowsInformationDWORD(L"Security-SPP-AllowOSReactivation", &v28) >= 0 && v28 == 1;
  v11 = (_DWORD *)((char *)this + 1964);
  *((_DWORD *)this + 488) = v10;
  if ( (int)SLIsWindowsGenuineLocal((char *)this + 1964) < 0 )
    *v11 = 1;
  if ( *v11 == 1 )
  {
    IsMSAConnected = CProviderUtils::GetLastActivationError((int *)this + 493);
    v2 = IsMSAConnected;
    if ( IsMSAConnected < 0 )
    {
LABEL_10:
      v5 = IsMSAConnected;
      goto LABEL_8;
    }
  }
  v12 = (CLicensingPage *)*((_QWORD *)this + 26);
  if ( !v12 )
  {
    CProviderUtils::LogError(-2147467259, 0x1C22u);
    goto LABEL_69;
  }
  CLicensingPage::SetPageBasedOnLicenseState(v12);
  v13 = (_DWORD *)*((_QWORD *)this + 26);
  v14 = 12LL;
  v15 = (_OWORD *)((char *)this + 216);
  v16 = v13 + 2;
  v17 = 128LL;
  do
  {
    *v15 = *v16;
    v15[1] = v16[1];
    v15[2] = v16[2];
    v15[3] = v16[3];
    v15[4] = v16[4];
    v15[5] = v16[5];
    v15[6] = v16[6];
    v15 += 8;
    v18 = v16[7];
    v16 += 8;
    *(v15 - 1) = v18;
    --v14;
  }
  while ( v14 );
  *v15 = *v16;
  v15[1] = v16[1];
  v15[2] = v16[2];
  v15[3] = v16[3];
  *((_QWORD *)v15 + 8) = *((_QWORD *)v16 + 8);
  *((_DWORD *)this + 456) = *v13;
  if ( *v11 == 1 && *((int *)this + 493) >= 0 )
    *((_DWORD *)this + 493) = *((_DWORD *)this + 455);
  if ( *((_DWORD *)this + 493) == -2143326207
    && (int)SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
              (SystemSettings::DataModel::CActivationStateSingleton *)v15,
              &v25,
              0LL) >= 0
    && v25 < 0 )
  {
    *((_DWORD *)this + 493) = v25;
  }
  v19 = *((_DWORD *)this + 456);
  *((_DWORD *)this + 494) = 0;
  if ( v19 != 21 )
  {
    switch ( v19 )
    {
      case 0x1Au:
        WinSqmSetDWORD(0LL, 9402LL, 26LL, v17);
        *((_DWORD *)this + 472) = 7;
        *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_ADMIN_INFO";
        v21 = L"SystemSettings_Activation_TOKEN";
        break;
      case 0x1Eu:
        WinSqmSetDWORD(0LL, 9402LL, 30LL, v17);
        v21 = L"SystemSettings_Activation_SAFE_MODE_CONTENT";
        *((_DWORD *)this + 472) = 160;
        break;
      case 0x1Fu:
        if ( *((_DWORD *)this + 54) == 18 )
        {
          *((_DWORD *)this + 472) = 6;
          goto LABEL_69;
        }
        *((_DWORD *)this + 472) = 5;
        v20 = L"SystemSettings_Activation_URL_IA_HELP";
LABEL_67:
        *((_QWORD *)this + 238) = v20;
        goto LABEL_69;
      default:
        if ( *v11 == 3 )
          *((_DWORD *)this + 472) = 166;
        else
          SystemSettings::DataModel::CActivationStateSingleton::DetermineState(this, v19);
        goto LABEL_69;
    }
    *((_QWORD *)this + 237) = v21;
    goto LABEL_69;
  }
  switch ( *((_DWORD *)this + 56) )
  {
    case 1:
      *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
      v23 = (char *)this + 760;
      goto LABEL_66;
    case 3:
      *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
      v23 = (char *)this + 240;
LABEL_66:
      *((_QWORD *)this + 241) = v23;
      v20 = L"SystemSettings_Activation_URL_GET_WINDOWS";
      *((_DWORD *)this + 472) = 2177;
      goto LABEL_67;
    case 7:
      *((_DWORD *)this + 472) = 134;
      v22 = L"SystemSettings_Activation_EXPIRING_VOLUME";
      break;
    case 0xA:
      if ( *((_DWORD *)this + 55) == 8 )
      {
        *((_DWORD *)this + 472) = 129;
        *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
        *((_QWORD *)this + 241) = (char *)this + 1280;
        *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_GET_WINDOWS";
        *((_QWORD *)this + 239) = L"https://go.microsoft.com/fwlink/?LinkId=210324";
        goto LABEL_69;
      }
      *((_DWORD *)this + 472) = 140;
      v22 = L"SystemSettings_Activation_EXPIRING_TBL";
      break;
    default:
      SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(this);
      goto LABEL_69;
  }
  *((_QWORD *)this + 240) = v22;
  *((_QWORD *)this + 241) = (char *)this + 1280;
LABEL_69:
  if ( v2 < 0 )
    CProviderUtils::LogError(v2, 0x1C22u);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v2);
  return (unsigned int)v2;
}
