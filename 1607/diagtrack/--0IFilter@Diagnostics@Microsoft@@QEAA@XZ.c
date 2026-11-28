/*
 * XREFs of ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E30FC
 * Callers:
 *     ??$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCServiceStatusFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1A00 (--$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCService.c)
 *     ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E2E5C (--0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3014 (--0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E7C10 (--0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E7C98 (--0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E8978 (--0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E8A38 (--0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CServiceStatusFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800EA77C (--0CServiceStatusFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800EB2FC (--0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EB414 (--0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800ED014 (--0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED0C4 (--0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x1800E5C88 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@_ea_1800E5C88.c)
 */

Microsoft::Diagnostics::IFilter *__fastcall Microsoft::Diagnostics::IFilter::IFilter(
        Microsoft::Diagnostics::IFilter *this)
{
  Microsoft::Diagnostics::IFilter *result; // rax

  *(_QWORD *)this = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::_Buyheadnode();
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  return result;
}
