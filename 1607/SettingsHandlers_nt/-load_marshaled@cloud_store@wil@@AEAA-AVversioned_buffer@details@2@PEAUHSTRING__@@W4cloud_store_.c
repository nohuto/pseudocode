/*
 * XREFs of ?load_marshaled@cloud_store@wil@@AEAA?AVversioned_buffer@details@2@PEAUHSTRING__@@W4cloud_store_load_options@2@@Z @ 0x180277A68
 * Callers:
 *     ??$load_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x18025EDB8 (--$load_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_s.c)
 *     ??$load_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x18025EE28 (--$load_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x180266350 (--0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180277054 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

// Hidden C++ exception states: #wind=2
wil::details::versioned_buffer *__fastcall wil::cloud_store::load_marshaled(
        RTL_SRWLOCK **a1,
        wil::details::versioned_buffer *a2,
        __int64 a3,
        char a4)
{
  PVOID Ptr; // rdi
  struct Windows::Internal::Storage::Cloud::ICloudStoreData *v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct Windows::Internal::Storage::Cloud::ICloudStoreData *v12; // [rsp+60h] [rbp+8h] BYREF
  wil::details::versioned_buffer *v13; // [rsp+68h] [rbp+10h]

  v13 = a2;
  v12 = 0LL;
  Ptr = wil::details::shared_cloud_store_state::get_cloud_store(*a1)->Ptr;
  v8 = v12;
  v12 = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreData *))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = (*(__int64 (__fastcall **)(PVOID, __int64, bool, struct Windows::Internal::Storage::Cloud::ICloudStoreData **))(*(_QWORD *)Ptr + 48LL))(
         Ptr,
         a3,
         (a4 & 1) != 0,
         &v12);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C2,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  wil::details::versioned_buffer::versioned_buffer(a2, v12);
  if ( v12 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreData *))(*(_QWORD *)v12 + 16LL))(v12);
  return a2;
}
