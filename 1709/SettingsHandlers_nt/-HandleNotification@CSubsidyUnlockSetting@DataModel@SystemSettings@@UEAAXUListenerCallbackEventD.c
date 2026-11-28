/*
 * XREFs of ?HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A13E0 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification(
        SystemSettings::DataModel::CSubsidyUnlockSetting *a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a2 + 24) == 3 )
    return SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize(a1);
  return result;
}
