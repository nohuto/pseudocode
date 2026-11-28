/*
 * XREFs of ?get_Description@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008C170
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
 *     ?IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18008A5B4 (-IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008B9B8 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProUpgradeInstructions::get_Description(
        SystemSettings::DataModel::CPCSystemProUpgradeInstructions *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsStoreUpgradeAllowed; // eax
  SystemSettings::DataModel::CActivationStateSingleton *v7; // rax
  HSTRING *v8; // r8
  SystemSettings::DataModel::CActivationStateSingleton *v9; // rax
  HSTRING *v10; // r8
  wchar_t *v11; // rcx
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  SystemSettings::DataModel *v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v18[66]; // [rsp+50h] [rbp-B0h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v14 = 0;
  v13 = 0;
  if ( !a2 )
  {
    v3 = -2147024809;
LABEL_3:
    v4 = v3;
LABEL_18:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_19;
  }
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsStoreUpgradeAllowed = SystemSettings::DataModel::CActivationStateSingleton::IsStoreUpgradeAllowed(Current, &v14);
  v3 = IsStoreUpgradeAllowed;
  if ( IsStoreUpgradeAllowed < 0 )
    goto LABEL_17;
  v7 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsStoreUpgradeAllowed = SystemSettings::DataModel::CActivationStateSingleton::GetIsProfessionalSModeEnabled(
                            v7,
                            (int *)&v13);
  v3 = IsStoreUpgradeAllowed;
  if ( IsStoreUpgradeAllowed < 0 )
    goto LABEL_17;
  if ( v14 )
  {
    if ( v13 )
    {
      v9 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      IsStoreUpgradeAllowed = SystemSettings::DataModel::CActivationStateSingleton::GetStoreUpgradeTargetEditionId(
                                v9,
                                &v13);
      v3 = IsStoreUpgradeAllowed;
      if ( IsStoreUpgradeAllowed >= 0 )
      {
        if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v13, v18, 260) )
        {
          v3 = -2147024883;
          goto LABEL_3;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        v16 = -1LL;
        v17 = -1LL;
        IsStoreUpgradeAllowed = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                                  (SystemSettings::DataModel *)L"SystemSettings_Activation_ChangePKProfessionalSModeDescription",
                                  (STRSAFE_LPWSTR *)&v15,
                                  v18);
        v3 = IsStoreUpgradeAllowed;
        if ( IsStoreUpgradeAllowed >= 0 )
        {
          IsStoreUpgradeAllowed = SystemSettings::DataModel::WindowsCreateString(
                                    (const WCHAR *)v15,
                                    (unsigned __int16 *)a2,
                                    v10);
          goto LABEL_16;
        }
      }
LABEL_17:
      v4 = IsStoreUpgradeAllowed;
      goto LABEL_18;
    }
    v11 = L"SystemSettings_Activation_ChangePKCoreClientDescription";
  }
  else
  {
    v11 = L"SystemSettings_Activation_ChangePKInstructions";
  }
  IsStoreUpgradeAllowed = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v11, a2, v8);
LABEL_16:
  v3 = IsStoreUpgradeAllowed;
  if ( IsStoreUpgradeAllowed < 0 )
    goto LABEL_17;
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return v3;
}
