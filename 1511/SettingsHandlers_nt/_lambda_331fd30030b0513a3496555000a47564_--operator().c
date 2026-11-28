/*
 * XREFs of _lambda_331fd30030b0513a3496555000a47564_::operator() @ 0x1801C875C
 * Callers:
 *     _lambda_bc5ff16e0440a947fa0359b9f4e2eeac_::operator() @ 0x1801C898C (_lambda_bc5ff16e0440a947fa0359b9f4e2eeac_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_Notify@V_lambda_48b0741c175a8489380eaa400cc485c0_@@@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_48b0741c175a8489380eaa400cc485c0_@@@Z @ 0x1801C7674 (--$_Notify@V_lambda_48b0741c175a8489380eaa400cc485c0_@@@-$CSingletonHelper@W4AccountImageEvent@D.c)
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801CB458 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_331fd30030b0513a3496555000a47564_::operator()(HWND *a1, int a2, __int64 a3)
{
  SystemSettings::DataModel::CAccountImageSingleton *v5; // rcx
  int v7; // [rsp+58h] [rbp+10h] BYREF
  struct Windows::Storage::IStorageFile *v8; // [rsp+60h] [rbp+18h] BYREF
  unsigned int *v9; // [rsp+68h] [rbp+20h] BYREF

  v7 = a2;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (*(int (__fastcall **)(__int64, struct Windows::Storage::IStorageFile **))(*(_QWORD *)a3 + 64LL))(a3, &v8) >= 0
    && v8 )
  {
    SystemSettings::DataModel::CAccountImageSingleton::SetAccountImage(v5, *a1, v8);
  }
  else
  {
    v7 = 1;
    v9 = (unsigned int *)&v7;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_48b0741c175a8489380eaa400cc485c0_>(
      (PSRWLOCK)v5,
      &v9);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
