/*
 * XREFs of ?_Reallocate@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180037C84
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800377B4 (-_Reserve@-$vector@V-$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x180037830 (-Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScena.c)
 * Callees:
 *     ??$_Uninit_move@PEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180037D6C (--$_Uninit_move@PEAV-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@PEAV12@V-$all.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::_Reallocate(
        _QWORD *a1,
        unsigned __int64 a2)
{
  char *v4; // rdi
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v7; // r14
  std::_Ref_count_base *v8; // rcx
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(16 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata> *,std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = v5 - *a1;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      v8 = *(std::_Ref_count_base **)(v6 + 8);
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      v6 += 16LL;
    }
    operator delete((void *)*a1);
  }
  a1[2] = &v4[16 * a2];
  a1[1] = &v4[v7 & 0xFFFFFFFFFFFFFFF0uLL];
  *a1 = v4;
}
