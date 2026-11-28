/*
 * XREFs of ?get_Description@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180079240
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180074450 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x180077520 (-IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProUpgradeInstructions::get_Description(
        SystemSettings::DataModel::CPCSystemProUpgradeInstructions *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsStoreUpgradeAllowed; // eax
  HSTRING *v7; // r8
  const wchar_t *v8; // rcx
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = -2147024809;
LABEL_8:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_9;
  }
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsStoreUpgradeAllowed = SystemSettings::DataModel::CActivationStateSingleton::IsStoreUpgradeAllowed(Current, &v10);
  v3 = IsStoreUpgradeAllowed;
  if ( IsStoreUpgradeAllowed < 0 )
    goto LABEL_7;
  v8 = L"SystemSettings_Activation_ChangePKCoreClientDescription";
  if ( !v10 )
    v8 = L"SystemSettings_Activation_ChangePKInstructions";
  IsStoreUpgradeAllowed = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v8, a2, v7);
  v3 = IsStoreUpgradeAllowed;
  if ( IsStoreUpgradeAllowed < 0 )
  {
LABEL_7:
    v4 = IsStoreUpgradeAllowed;
    goto LABEL_8;
  }
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
