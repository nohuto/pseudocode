/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800C56F0
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800C58F8 (-_Reserve@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$alloca.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@U12@@std@@YAPEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C29C8 (--$_Uninit_move@PEAU-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V-.c)
 *     ?_Destroy@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXPEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x1800C5620 (-_Destroy@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$alloca.c)
 */

__int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x18uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>(
      (_QWORD *)*a1,
      (_QWORD *)a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x18uLL);
    throw;
  }
  v6 = (a1[1] - *a1) / 24;
  if ( *a1 )
  {
    std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Destroy(
      (unsigned __int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63,
      *a1,
      a1[1]);
    std::_Deallocate((char *)*a1, (a1[2] - *a1) / 24, 0x18uLL);
  }
  a1[2] = (__int64)&v5[24 * a2];
  result = 3 * v6;
  a1[1] = (__int64)&v5[24 * v6];
  *a1 = (__int64)v5;
  return result;
}
