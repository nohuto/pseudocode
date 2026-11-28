/*
 * XREFs of ?DoGenericAsyncWork@CDataSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18005F2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18006E3BC (-_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CDataSetting::DoGenericAsyncWork(RTL_SRWLOCK *this)
{
  struct IInspectable **v2; // rdi
  struct IInspectable *v3; // rbx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF
  struct IInspectable *v5; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v6; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 24, &v6);
  v2 = (struct IInspectable **)&this[23];
  v3 = 0LL;
  if ( &v4 != (__int64 *)&this[23] )
  {
    v3 = *v2;
    *v2 = 0LL;
  }
  v4 = 0LL;
  v5 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[23]);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  if ( v3 )
    SystemSettings::DataModel::CDataSetting::_SetValue((SystemSettings::DataModel::CDataSetting *)this, v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
