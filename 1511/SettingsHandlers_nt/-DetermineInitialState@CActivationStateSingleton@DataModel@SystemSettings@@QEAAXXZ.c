/*
 * XREFs of ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18003BB7C
 * Callers:
 *     ?DoGenericAsyncWork@CActivationOnline@DataModel@SystemSettings@@UEAAXXZ @ 0x18003C190 (-DoGenericAsyncWork@CActivationOnline@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18003FEF0 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAUHWND__@@@Z @ 0x1800400E0 (-OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAUHWND__@@@Z.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180042970 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18003BEA4 (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18003C0C4 (-DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003C748 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800433D4 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18025C3E4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?SLIsCurrentInstalledPidDefaultPid@@YAJPEAH@Z @ 0x18025CCE0 (-SLIsCurrentInstalledPidDefaultPid@@YAJPEAH@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  CLicensingPage *v2; // rcx
  unsigned int *v3; // r8
  __int64 v4; // rdx
  _OWORD *v5; // rcx
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  unsigned int v8; // esi
  DWORD LastError; // eax
  const wchar_t *v10; // rax
  const wchar_t *v11; // rax
  const wchar_t *v12; // rax
  char *v13; // rax
  int v14; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 468) = 0;
  *((_QWORD *)this + 238) = 0LL;
  *((_QWORD *)this + 236) = L"SystemSettings_Activation_URL_MANUFACTURER";
  *((_QWORD *)this + 237) = L"http://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409";
  SLIsCurrentInstalledPidDefaultPid((int *)this + 481);
  v2 = (CLicensingPage *)*((_QWORD *)this + 26);
  if ( !v2 )
  {
    CProviderUtils::LogError(-2147467259, 0x1C22u);
    return;
  }
  CLicensingPage::SetPageBasedOnLicenseState(v2);
  v3 = (unsigned int *)*((_QWORD *)this + 26);
  v4 = 12LL;
  v5 = (_OWORD *)((char *)this + 216);
  v6 = v3 + 2;
  do
  {
    *v5 = *v6;
    v5[1] = v6[1];
    v5[2] = v6[2];
    v5[3] = v6[3];
    v5[4] = v6[4];
    v5[5] = v6[5];
    v5[6] = v6[6];
    v5 += 8;
    v7 = v6[7];
    v6 += 8;
    *(v5 - 1) = v7;
    --v4;
  }
  while ( v4 );
  *v5 = *v6;
  v5[1] = v6[1];
  v5[2] = v6[2];
  v5[3] = v6[3];
  *((_DWORD *)v5 + 16) = *((_DWORD *)v6 + 16);
  v8 = *v3;
  if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(
              this,
              (unsigned __int16 **)this + 235) < 0 )
  {
    LastError = GetLastError();
    CProviderUtils::LogError(LastError, 0x1C22u);
  }
  if ( v8 != 21 )
  {
    switch ( v8 )
    {
      case 0x1Au:
        WinSqmSetDWORD(0LL, 9402LL, 26LL);
        *((_DWORD *)this + 468) = 7;
        *((_QWORD *)this + 236) = L"SystemSettings_Activation_URL_ADMIN_INFO";
        v11 = L"SystemSettings_Activation_TOKEN";
        break;
      case 0x1Eu:
        WinSqmSetDWORD(0LL, 9402LL, 30LL);
        v11 = L"SystemSettings_Activation_SAFE_MODE_CONTENT";
        *((_DWORD *)this + 468) = 160;
        break;
      case 0x1Fu:
        if ( *((_DWORD *)this + 54) == 18 )
        {
          *((_DWORD *)this + 468) = 6;
          return;
        }
        *((_DWORD *)this + 468) = 5;
        v10 = L"SystemSettings_Activation_URL_IA_HELP";
LABEL_33:
        *((_QWORD *)this + 236) = v10;
        return;
      default:
        if ( (int)SLIsWindowsGenuineLocal(&v14) >= 0 && v14 == 3 )
          *((_DWORD *)this + 468) = 162;
        else
          SystemSettings::DataModel::CActivationStateSingleton::DetermineState(this, v8);
        return;
    }
    *((_QWORD *)this + 235) = v11;
    return;
  }
  switch ( *((_DWORD *)this + 56) )
  {
    case 1:
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
      v13 = (char *)this + 760;
      goto LABEL_32;
    case 3:
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
      v13 = (char *)this + 240;
LABEL_32:
      *((_QWORD *)this + 239) = v13;
      v10 = L"SystemSettings_Activation_URL_GET_WINDOWS";
      *((_DWORD *)this + 468) = 2177;
      goto LABEL_33;
    case 7:
      *((_DWORD *)this + 468) = 134;
      v12 = L"SystemSettings_Activation_EXPIRING_VOLUME";
      break;
    case 0xA:
      if ( *((_DWORD *)this + 55) == 8 )
      {
        *((_DWORD *)this + 468) = 129;
        *((_QWORD *)this + 238) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
        *((_QWORD *)this + 239) = (char *)this + 1280;
        *((_QWORD *)this + 236) = L"SystemSettings_Activation_URL_GET_WINDOWS";
        *((_QWORD *)this + 237) = L"http://go.microsoft.com/fwlink/?LinkId=210324";
        return;
      }
      *((_DWORD *)this + 468) = 140;
      v12 = L"SystemSettings_Activation_EXPIRING_TBL";
      break;
    default:
      SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(this);
      return;
  }
  *((_QWORD *)this + 238) = v12;
  *((_QWORD *)this + 239) = (char *)this + 1280;
}
