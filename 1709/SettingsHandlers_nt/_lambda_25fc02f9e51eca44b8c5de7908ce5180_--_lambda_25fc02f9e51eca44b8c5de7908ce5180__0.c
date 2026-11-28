/*
 * XREFs of _lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180__0 @ 0x1801D1558
 * Callers:
 *     _lambda_8729c94c3f5ef7b21e3096934b361e24_::operator() @ 0x18002DA44 (_lambda_8729c94c3f5ef7b21e3096934b361e24_--operator().c)
 *     _lambda_d5c61f338ed90b8f1c81a470ba1e7c85_::_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_ @ 0x1801D16F4 (_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_--_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_.c)
 * Callees:
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800C9424 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800DA19C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D203C (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180__0(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx

  wil::cloud_store::cloud_store((wil::cloud_store *)a1, (const struct wil::cloud_store *)a2);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v4 = *(_QWORD *)(a2 + 48);
  v5 = *(_QWORD *)(a2 + 40);
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0((_QWORD *)(a1 + 40), v5, v4);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    a1 + 56,
    a2 + 56);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
  return a1;
}
