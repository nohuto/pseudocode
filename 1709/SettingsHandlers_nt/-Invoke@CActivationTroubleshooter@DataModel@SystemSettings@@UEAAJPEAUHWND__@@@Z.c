/*
 * XREFs of ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180089240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18007EB44 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x18008794C (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180087980 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x18008C0B0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x18008DD10 (-Activate@CLicensingPage@@SAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180226200 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CActivationTroubleshooter::Invoke(
        SystemSettings::DataModel::CActivationTroubleshooter *this,
        SystemSettings::DataModel *a2)
{
  int v4; // ebx
  int v5; // edi
  enum _SL_GENUINE_STATE *Current; // rax
  const unsigned __int16 *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  LPVOID ppv; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+70h] [rbp+18h]
  _RTL_CRITICAL_SECTION *v13; // [rsp+78h] [rbp+20h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v13 = &SystemSettings::DataModel::g_licensingDataLock;
  v4 = RoInitialize(1LL);
  v12 = v4;
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_16;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    if ( *(_BYTE *)(*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 26) + 4LL) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v5 = CoCreateInstance(&CLSID_TokenActivation, 0LL, 1u, &GUID_978d0509_97ae_4ee2_9e90_6844b213ab85, &ppv);
      if ( v5 < 0
        || (v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 56LL))(ppv, *((_QWORD *)this + 33)), v5 < 0) )
      {
        *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1936) = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
      {
        SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        v5 = CLicensingPage::Activate();
      }
      Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(
                  Current,
                  (enum _SL_GENUINE_STATE *)&ppv) >= 0
        && (_DWORD)ppv )
      {
        *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1936) = 1;
        (*(void (__fastcall **)(SystemSettings::DataModel::CActivationTroubleshooter *, _QWORD))(*(_QWORD *)this + 168LL))(
          this,
          0LL);
        v5 = SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (__int64)&stru_180306120, v7);
      }
    }
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack(0LL, 0);
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 < 0 )
LABEL_16:
    CProviderUtils::LogError(v5, 0x1C22u);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)L"IsApplicable");
  *((_BYTE *)this + 256) = 1;
  if ( v4 >= 0 )
    RoUninitialize(v9, v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return (unsigned int)v5;
}
