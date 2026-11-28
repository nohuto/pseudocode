/*
 * XREFs of ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801CFE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShutdownFlyoutUIEntryPoint@@@?$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShutdownFlyoutUIEntryPoint@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CF9CC (--$As@UIShutdownFlyoutUIEntryPoint@@@-$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?GetScaledPhysicalRect@DataModel@SystemSettings@@YAXPEAUHWND__@@URect@Foundation@Windows@@PEAUtagRECT@@@Z @ 0x1801CFDF8 (-GetScaledPhysicalRect@DataModel@SystemSettings@@YAXPEAUHWND__@@URect@Foundation@Windows@@PEAUta.c)
 *     ?_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CFF74 (-_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801CFFAC (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CStartupSetting::Invoke(
        SystemSettings::DataModel::CStartupSetting *this,
        __int64 a2)
{
  int v4; // esi
  __int64 v6[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v7; // [rsp+40h] [rbp-48h] BYREF
  tagRECT v8; // [rsp+50h] [rbp-38h] BYREF

  v4 = SystemSettings::DataModel::CStartupSetting::_Initialize(this);
  if ( v4 >= 0 )
  {
    SystemSettings::DataModel::CStartupSetting::_CloseFlyout(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
    if ( CoCreateInstance(
           &CLSID_AuthUIShutdownFlyout,
           0LL,
           1u,
           &GUID_36b1143f_d1db_4590_a855_b637d07e5d6b,
           (LPVOID *)this + 30) >= 0 )
    {
      v6[0] = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShutdownFlyout>::As<IShutdownFlyoutUIEntryPoint>((_QWORD *)this + 30, v6) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6[0] + 24LL))(v6[0], 4LL);
      v7 = *((_OWORD *)this + 11);
      SystemSettings::DataModel::GetScaledPhysicalRect(a2, (__int64)&v7, &v8);
      if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, tagRECT *))(**((_QWORD **)this + 30) + 32LL))(
             *((_QWORD *)this + 30),
             33554436LL,
             a2,
             &v8) < 0 )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    }
  }
  return (unsigned int)v4;
}
