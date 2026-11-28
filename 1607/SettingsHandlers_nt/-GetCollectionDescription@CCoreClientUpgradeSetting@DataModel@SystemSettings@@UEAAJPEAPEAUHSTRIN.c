/*
 * XREFs of ?GetCollectionDescription@CCoreClientUpgradeSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800743D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180074450 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x180077520 (-IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCoreClientUpgradeSetting::GetCollectionDescription(
        SystemSettings::DataModel::CCoreClientUpgradeSetting *this,
        HSTRING *a2)
{
  int ResourceStringById; // eax
  unsigned int v4; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  HSTRING *v6; // r8
  const wchar_t *v7; // rcx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  ResourceStringById = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CCoreClientUpgradeSetting *))(*(_QWORD *)this + 272LL))(this);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
    goto LABEL_6;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  if ( (int)SystemSettings::DataModel::CActivationStateSingleton::IsStoreUpgradeAllowed(Current, &v9) < 0
    || (v7 = L"SystemSettings_Activation_ChangePKCoreClientDescription", !v9) )
  {
    v7 = L"SystemSettings_PCSystem_EnterpriseWindowsActivated";
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v7, a2, v6);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
LABEL_6:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
