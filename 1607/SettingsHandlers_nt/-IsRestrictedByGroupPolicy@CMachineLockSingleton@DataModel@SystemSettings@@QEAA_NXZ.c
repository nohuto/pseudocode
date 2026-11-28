/*
 * XREFs of ?IsRestrictedByGroupPolicy@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18021F6B8
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x180221D40 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x18022222C (-_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CMachineLockSingleton::IsRestrictedByGroupPolicy(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  __int64 v1; // rbx
  int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+44h] [rbp+Ch]

  v4 = HIDWORD(this);
  v3 = 0;
  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton) >= 0
    && SystemSettings::DataModel::CMachineLockSingleton::_IsPasswordOnWakeObjectNeeded((SystemSettings::DataModel::CMachineLockSingleton *)&SystemSettings::DataModel::g_MachineLockSingleton) )
  {
    v1 = qword_180451750;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    (*(void (__fastcall **)(__int64, GUID *, _QWORD, int *))(*(_QWORD *)v1 + 24LL))(v1, SchemeGuid, unk_18045175A, &v3);
  }
  return v3 != 0;
}
