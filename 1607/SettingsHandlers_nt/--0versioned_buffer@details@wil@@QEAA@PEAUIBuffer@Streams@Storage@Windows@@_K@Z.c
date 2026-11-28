/*
 * XREFs of ??0versioned_buffer@details@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@_K@Z @ 0x180266320
 * Callers:
 *     ??$save_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261210 (--$save_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_sto.c)
 *     ??$save_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261338 (--$save_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVclou.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x180261C9C (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x180261E2C (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x180265064 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 */

wil::details::versioned_buffer *__fastcall wil::details::versioned_buffer::versioned_buffer(
        wil::details::versioned_buffer *this,
        struct Windows::Storage::Streams::IBuffer *a2,
        __int64 a3)
{
  wil::details::versioned_buffer *result; // rax

  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(this, (__int64)a2);
  result = this;
  *((_QWORD *)this + 1) = a3;
  return result;
}
