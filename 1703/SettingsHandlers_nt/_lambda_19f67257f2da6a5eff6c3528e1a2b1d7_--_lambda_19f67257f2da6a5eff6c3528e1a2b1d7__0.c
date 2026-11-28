/*
 * XREFs of _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7__0 @ 0x1800E09B8
 * Callers:
 *     wil::cloud_store::CreateTaskWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___ @ 0x1800D6430 (wil--cloud_store--CreateTaskWithTelemetry__lambda_19f67257f2da6a5eff6c3528e1a2b1d7___.c)
 *     _lambda_29acf63ccb9c30523f709ffe84d4e4e0_::_lambda_29acf63ccb9c30523f709ffe84d4e4e0_ @ 0x1800E0A1C (_lambda_29acf63ccb9c30523f709ffe84d4e4e0_--_lambda_29acf63ccb9c30523f709ffe84d4e4e0_.c)
 * Callees:
 *     ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800E1C38 (--0-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800E2D60 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800FCE3C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

__int64 __fastcall lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7__0(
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
