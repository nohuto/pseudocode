/*
 * XREFs of ?get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008C010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180088508 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180088848 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetIsProfessionalSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x180088BB4 (-GetIsProfessionalSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetStoreUpgradeTargetEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x1800891CC (-GetStoreUpgradeTargetEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008B9B8 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationLink::get_Description(
        SystemSettings::DataModel::CPCSystemActivationLink *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsProfessionalSModeEnabled; // eax
  HSTRING *v7; // r8
  SystemSettings::DataModel::CActivationStateSingleton *v8; // rax
  HSTRING *v9; // r8
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  SystemSettings::DataModel *v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h]
  __int64 v14; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v15[66]; // [rsp+50h] [rbp-B0h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( !a2 )
  {
    v3 = -2147024809;
LABEL_3:
    v4 = v3;
LABEL_14:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_15;
  }
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsProfessionalSModeEnabled = SystemSettings::DataModel::CActivationStateSingleton::GetIsProfessionalSModeEnabled(
                                 Current,
                                 (int *)&v11);
  v3 = IsProfessionalSModeEnabled;
  if ( IsProfessionalSModeEnabled < 0 )
    goto LABEL_13;
  if ( v11 )
  {
    v8 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsProfessionalSModeEnabled = SystemSettings::DataModel::CActivationStateSingleton::GetStoreUpgradeTargetEditionId(
                                   v8,
                                   &v11);
    v3 = IsProfessionalSModeEnabled;
    if ( IsProfessionalSModeEnabled >= 0 )
    {
      if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v11, v15, 260) )
      {
        v3 = -2147024883;
        goto LABEL_3;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      IsProfessionalSModeEnabled = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                                     (SystemSettings::DataModel *)L"SystemSettings_About_ProSModeActivationPageLink",
                                     (STRSAFE_LPWSTR *)&v12,
                                     v15);
      v3 = IsProfessionalSModeEnabled;
      if ( IsProfessionalSModeEnabled >= 0 )
      {
        IsProfessionalSModeEnabled = SystemSettings::DataModel::WindowsCreateString(
                                       (const WCHAR *)v12,
                                       (unsigned __int16 *)a2,
                                       v9);
        goto LABEL_12;
      }
    }
LABEL_13:
    v4 = IsProfessionalSModeEnabled;
    goto LABEL_14;
  }
  IsProfessionalSModeEnabled = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_About_DefaultActivationPageLink",
                                 a2,
                                 v7);
LABEL_12:
  v3 = IsProfessionalSModeEnabled;
  if ( IsProfessionalSModeEnabled < 0 )
    goto LABEL_13;
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return v3;
}
