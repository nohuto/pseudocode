/*
 * XREFs of ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1800C8B34
 * Callers:
 *     ??$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1800C78AC (--$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_save_result@1@AEB.c)
 *     ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800C8AE4 (--0-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1801CFAF4 (--$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1801CFD2C (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D1ED0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D203C (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x1801FCB98 (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 *     ?Add@?$CAtlArray@V?$CComQIPtr@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@2@@ATL@@QEAA_KPEAUIConnectionInfo@@@Z @ 0x18020D850 (-Add@-$CAtlArray@V-$CComQIPtr@UIConnectionInfo@@$1-_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3.c)
 *     ?GetConnectionInfoAt@CConnectionInfoList@@UEAAJ_KPEAPEAUIConnectionInfo@@@Z @ 0x18020DD40 (-GetConnectionInfoAt@CConnectionInfoList@@UEAAJ_KPEAPEAUIConnectionInfo@@@Z.c)
 *     ?GetTrustedCertificateAt@CTrustedCertificateList@@UEAAJ_KPEAPEAUITrustedCertificate@@@Z @ 0x18020E840 (-GetTrustedCertificateAt@CTrustedCertificateList@@UEAAJ_KPEAPEAUITrustedCertificate@@@Z.c)
 *     ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x18022B9C0 (-CreateInstance@CSearchCompletedCallback@@SA-AV-$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV-$.c)
 *     ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x18022BD94 (-StartSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
