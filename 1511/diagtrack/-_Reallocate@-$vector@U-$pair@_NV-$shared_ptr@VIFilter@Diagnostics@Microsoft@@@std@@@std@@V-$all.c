/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180039770
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800396B4 (-_Reserve@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$alloca.c)
 *     ?Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x18004D170 (-Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVC.c)
 * Callees:
 *     ??$_Uninit_move@PEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@U12@@std@@YAPEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003988C (--$_Uninit_move@PEAU-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V-.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Reallocate(
        _QWORD *a1,
        unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 result; // rax
  std::_Ref_count_base **v9; // r13
  void *v10; // [rsp+78h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = (char *)operator new(24 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = (v5 - *a1) / 24;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      v9 = (std::_Ref_count_base **)(v6 + 16);
      do
      {
        if ( *v9 )
          std::_Ref_count_base::_Decref(*v9);
        v6 += 24LL;
        v9 += 3;
      }
      while ( v6 != v5 );
    }
    operator delete((void *)*a1);
  }
  a1[2] = &v4[24 * a2];
  result = 3 * v7;
  a1[1] = &v4[24 * v7];
  *a1 = v4;
  return result;
}
