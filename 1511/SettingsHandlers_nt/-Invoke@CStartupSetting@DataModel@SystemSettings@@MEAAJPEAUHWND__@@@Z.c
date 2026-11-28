/*
 * XREFs of ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18019FDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$As@UIShutdownFlyoutUIEntryPoint@@@?$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShutdownFlyoutUIEntryPoint@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019FA1C (--$As@UIShutdownFlyoutUIEntryPoint@@@-$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?GetScaledPhysicalRect@DataModel@SystemSettings@@YAXPEAUHWND__@@URect@Foundation@Windows@@PEAUtagRECT@@@Z @ 0x18019FD64 (-GetScaledPhysicalRect@DataModel@SystemSettings@@YAXPEAUHWND__@@URect@Foundation@Windows@@PEAUta.c)
 *     ?_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18019FF00 (-_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18019FF54 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CStartupSetting::Invoke(
        SystemSettings::DataModel::CStartupSetting *this,
        __int64 a2)
{
  int v4; // r14d
  __int64 v6[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v7; // [rsp+40h] [rbp-58h] BYREF
  tagRECT v8; // [rsp+50h] [rbp-48h] BYREF

  v4 = SystemSettings::DataModel::CStartupSetting::_Initialize(this);
  if ( v4 >= 0 )
  {
    SystemSettings::DataModel::CStartupSetting::_CloseFlyout(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
    if ( CoCreateInstance(
           &CLSID_AuthUIShutdownFlyout,
           0LL,
           1u,
           &GUID_36b1143f_d1db_4590_a855_b637d07e5d6b,
           (LPVOID *)this + 28) >= 0 )
    {
      v6[0] = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShutdownFlyout>::As<IShutdownFlyoutUIEntryPoint>((_QWORD *)this + 28, v6) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6[0] + 24LL))(v6[0], 4LL);
      v7 = *((_OWORD *)this + 10);
      SystemSettings::DataModel::GetScaledPhysicalRect(a2, (__int64)&v7, &v8);
      if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, tagRECT *))(**((_QWORD **)this + 28) + 32LL))(
             *((_QWORD *)this + 28),
             33554436LL,
             a2,
             &v8) < 0 )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    }
  }
  return (unsigned int)v4;
}
