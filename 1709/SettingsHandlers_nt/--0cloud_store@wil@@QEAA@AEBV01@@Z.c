/*
 * XREFs of ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800C9424
 * Callers:
 *     ??$save_async_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_K@Z @ 0x1800C83E0 (--$save_async_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$task@Vcloud_store.c)
 *     _lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::_lambda_762d16a4a4c365d0db516ddbd0d7ec1d__0 @ 0x1800C8930 (_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_--_lambda_762d16a4a4c365d0db516ddbd0d7ec1d__0.c)
 *     ??$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801D02A0 (--$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 *     ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801D034C (--$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 *     ??$save_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_K@Z @ 0x1801D0D58 (--$save_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 *     ??$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_K@Z @ 0x1801D0E18 (--$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 *     _lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180__0 @ 0x1801D1558 (_lambda_25fc02f9e51eca44b8c5de7908ce5180_--_lambda_25fc02f9e51eca44b8c5de7908ce5180__0.c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22__0 @ 0x1801D1670 (_lambda_b35561802bc2236a7bac32327c242e22_--_lambda_b35561802bc2236a7bac32327c242e22__0.c)
 *     _lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667__0 @ 0x1801D17D0 (_lambda_ff8db0bdb59fdf3e5f469d9823c81667_--_lambda_ff8db0bdb59fdf3e5f469d9823c81667__0.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800DA19C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

wil::cloud_store *__fastcall wil::cloud_store::cloud_store(wil::cloud_store *this, const struct wil::cloud_store *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v4 = *((_QWORD *)a2 + 1);
  v5 = *(_QWORD *)a2;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(this, v5, v4);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v6 = *((_QWORD *)a2 + 4);
  v7 = *((_QWORD *)a2 + 3);
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0((char *)this + 24, v7, v6);
  return this;
}
