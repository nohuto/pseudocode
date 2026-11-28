/*
 * XREFs of ?save_marshaled@cloud_store@wil@@AEAA?AVcloud_store_save_result@2@PEAUHSTRING__@@AEBVversioned_buffer@details@2@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1802794C4
 * Callers:
 *     ??$save_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261210 (--$save_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_sto.c)
 *     ??$save_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261338 (--$save_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVclou.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180277054 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

_QWORD *__fastcall wil::cloud_store::save_marshaled(RTL_SRWLOCK **a1, _QWORD *a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  RTL_SRWLOCK *cloud_store; // rax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*a1);
  v9 = (*(__int64 (__fastcall **)(PVOID, __int64, _QWORD, _QWORD, __int64, __int64 *))(*(_QWORD *)cloud_store->Ptr + 64LL))(
         cloud_store->Ptr,
         a3,
         a4[1],
         *a4,
         a5,
         &v12);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C9,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  *a2 = v12;
  return a2;
}
