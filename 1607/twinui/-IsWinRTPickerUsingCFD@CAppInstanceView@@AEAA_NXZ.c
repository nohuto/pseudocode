/*
 * XREFs of ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x180467A68
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804655C0 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18046A340 (-SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CAppInstanceView::IsWinRTPickerUsingCFD(IUnknown **this)
{
  bool v2; // di
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(this[3], &IID_IFilePickerInternal, &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d, &ppvOut) >= 0 )
    v2 = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 160LL))(ppvOut) != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v2;
}
