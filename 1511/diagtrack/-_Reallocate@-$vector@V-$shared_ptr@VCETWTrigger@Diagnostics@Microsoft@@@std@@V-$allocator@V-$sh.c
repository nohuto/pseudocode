/*
 * XREFs of ?_Reallocate@?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800DB5D0
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800DB6D0 (-_Reserve@-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??$_Uninit_move@PEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800DAFC4 (--$_Uninit_move@PEAV-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@PEAV12@V-$allocator@V.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::_Reallocate(
        __int64 a1,
        unsigned __int64 a2)
{
  std::_Ref_count_base **v4; // rdi
  std::_Ref_count_base **v5; // r12
  std::_Ref_count_base **v6; // r15
  unsigned __int64 v7; // r14
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rdx
  std::_Ref_count_base **v10; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = (std::_Ref_count_base **)operator new(16 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger> *,std::shared_ptr<Microsoft::Diagnostics::CETWTrigger> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>,std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(
      *(std::_Ref_count_base ***)a1,
      *(std::_Ref_count_base ***)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v5 = *(std::_Ref_count_base ***)(a1 + 8);
  v6 = *(std::_Ref_count_base ***)a1;
  v7 = (unsigned __int64)v5 - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    while ( v6 != v5 )
    {
      v8 = v6[1];
      if ( v8 )
        std::_Ref_count_base::_Decref(v8, v9);
      v6 += 2;
    }
    operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = &v4[2 * a2];
  *(_QWORD *)(a1 + 8) = (char *)v4 + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
  *(_QWORD *)a1 = v4;
}
