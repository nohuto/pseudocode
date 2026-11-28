/*
 * XREFs of ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180089120
 * Callers:
 *     <none>
 * Callees:
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x18008794C (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180087980 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAG@Z @ 0x180089548 (-LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAG@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180226200 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::Invoke(
        SystemSettings::DataModel::CActivationBuyKey *this,
        HWND a2)
{
  enum _SL_GENUINE_STATE *Current; // rax
  int ActivationState; // eax
  enum _SL_GENUINE_STATE v4; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v5; // rcx
  unsigned __int16 *v6; // rdx
  int v7; // eax
  __int64 v8; // r9
  enum _SL_GENUINE_STATE v10; // [rsp+40h] [rbp+18h] BYREF

  Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v10);
  if ( ActivationState >= 0 )
  {
    v4 = v10;
  }
  else
  {
    CProviderUtils::LogError(ActivationState, 0x1C2Fu);
    v4 = SL_GEN_STATE_INVALID_LICENSE;
  }
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v6 = L"ms-windows-store://WindowsUpgrade?ocid=settings_activation_edition_upgrade";
    if ( v4 )
      v6 = L"ms-windows-store://GetGenuineWindows?ocid=settings_activation_get_genuine";
    v7 = SystemSettings::DataModel::CActivationStateSingleton::LaunchStoreAppAsync(v5, v6);
    if ( v7 < 0 )
      CProviderUtils::LogError(v7, 0x1C2Fu);
    WinSqmSetDWORD(0LL, 9406LL, 1LL, v8);
  }
  return 2147500037LL;
}
