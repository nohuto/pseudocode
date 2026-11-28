/*
 * XREFs of _lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667__0 @ 0x1801D17D0
 * Callers:
 *     _lambda_c12c3795cf14235fa367e4af7bbb9442_::operator() @ 0x18002DBE8 (_lambda_c12c3795cf14235fa367e4af7bbb9442_--operator().c)
 *     _lambda_850582288c0f075ad29f2bb3b211f2da_::_lambda_850582288c0f075ad29f2bb3b211f2da_ @ 0x1801D16C0 (_lambda_850582288c0f075ad29f2bb3b211f2da_--_lambda_850582288c0f075ad29f2bb3b211f2da_.c)
 * Callees:
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800C9424 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800DA19C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D1ED0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667__0(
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
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    a1 + 56,
    a2 + 56);
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a2 + 200);
  *(_DWORD *)(a1 + 208) = *(_DWORD *)(a2 + 208);
  return a1;
}
