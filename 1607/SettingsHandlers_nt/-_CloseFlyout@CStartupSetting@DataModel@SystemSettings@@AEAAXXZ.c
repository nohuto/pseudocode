/*
 * XREFs of ?_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CFF74
 * Callers:
 *     ??_ECStartupSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801CFAA0 (--_ECStartupSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801CFE60 (-Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CStartupSetting::_CloseFlyout(
        SystemSettings::DataModel::CStartupSetting *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 240);
  v2 = *((_QWORD *)this + 30);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
