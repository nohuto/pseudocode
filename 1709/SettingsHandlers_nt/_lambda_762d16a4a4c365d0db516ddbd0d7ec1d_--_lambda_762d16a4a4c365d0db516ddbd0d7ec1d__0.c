/*
 * XREFs of _lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::_lambda_762d16a4a4c365d0db516ddbd0d7ec1d__0 @ 0x1800C8930
 * Callers:
 *     _lambda_b60bb3578c14947ce297cdcaa8fa543e_::operator() @ 0x180025D30 (_lambda_b60bb3578c14947ce297cdcaa8fa543e_--operator().c)
 *     _lambda_26216c96e6fb4d30fb51c21f81bf4f38_::_lambda_26216c96e6fb4d30fb51c21f81bf4f38_ @ 0x1800C8878 (_lambda_26216c96e6fb4d30fb51c21f81bf4f38_--_lambda_26216c96e6fb4d30fb51c21f81bf4f38_.c)
 * Callees:
 *     ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800C8AE4 (--0-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800C9424 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800DA19C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

__int64 __fastcall lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::_lambda_762d16a4a4c365d0db516ddbd0d7ec1d__0(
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
  std::_Ptr_base<CHandWritingData>::_Reset0(a1 + 40, v5, v4);
  wil::cloud_store_data<Windows::Data::LunarCalendar>::cloud_store_data<Windows::Data::LunarCalendar>(a1 + 56, a2 + 56);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  return a1;
}
