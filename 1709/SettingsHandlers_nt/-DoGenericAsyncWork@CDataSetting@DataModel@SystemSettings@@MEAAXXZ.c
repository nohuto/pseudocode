/*
 * XREFs of ?DoGenericAsyncWork@CDataSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800584F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180067AFC (-_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDataSetting::DoGenericAsyncWork(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  struct IInspectable *v3; // rbx
  struct IInspectable **v4; // rdi
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+48h] [rbp+10h] BYREF
  struct IInspectable *v7; // [rsp+50h] [rbp+18h] BYREF

  v1 = this + 26;
  AcquireSRWLockExclusive(this + 26);
  v6 = v1;
  v3 = 0LL;
  v4 = (struct IInspectable **)&this[25];
  if ( &v5 != (__int64 *)&this[25] )
  {
    v3 = *v4;
    *v4 = 0LL;
  }
  v5 = 0LL;
  v7 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[25]);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  if ( v3 )
    SystemSettings::DataModel::CDataSetting::_SetValue((SystemSettings::DataModel::CDataSetting *)this, v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
