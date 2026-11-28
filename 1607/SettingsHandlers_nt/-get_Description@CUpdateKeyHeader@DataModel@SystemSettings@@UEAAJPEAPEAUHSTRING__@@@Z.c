/*
 * XREFs of ?get_Description@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180079580
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180074450 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x180077520 (-IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUpdateKeyHeader::get_Description(
        SystemSettings::DataModel::CUpdateKeyHeader *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsStoreUpgradeAllowed; // eax
  unsigned int v6; // ebx
  const wchar_t *v7; // rcx
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    goto LABEL_4;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsStoreUpgradeAllowed = SystemSettings::DataModel::CActivationStateSingleton::IsStoreUpgradeAllowed(Current, &v9);
  v6 = IsStoreUpgradeAllowed;
  if ( IsStoreUpgradeAllowed < 0 )
  {
LABEL_6:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsStoreUpgradeAllowed);
    goto LABEL_7;
  }
  v7 = L"SystemSettings_PCSystem_ProfessionalUpgradeHeader";
  if ( !v9 )
LABEL_4:
    v7 = L"SystemSettings_PCSystem_UpdateKeyHeader";
  IsStoreUpgradeAllowed = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v7, a2, v3);
  v6 = IsStoreUpgradeAllowed;
  if ( IsStoreUpgradeAllowed < 0 )
    goto LABEL_6;
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
