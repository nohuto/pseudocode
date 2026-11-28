/*
 * XREFs of ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180035790
 * Callers:
 *     ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18003A010 (--0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18003A0D4 (--0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C260 (--0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Ref_count_obj@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800DCAB4 (--0-$_Ref_count_obj@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800DF954 (--0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DF9DC (--0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E0768 (--0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CServiceStatusFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E0F04 (--0CServiceStatusFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E1E88 (--0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180012490 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180012490.c)
 */

Microsoft::Diagnostics::IFilter *__fastcall Microsoft::Diagnostics::IFilter::IFilter(
        Microsoft::Diagnostics::IFilter *this)
{
  Microsoft::Diagnostics::IFilter *result; // rax

  *(_QWORD *)this = &Microsoft::Diagnostics::IFilter::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>>::_Buyheadnode();
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  return result;
}
