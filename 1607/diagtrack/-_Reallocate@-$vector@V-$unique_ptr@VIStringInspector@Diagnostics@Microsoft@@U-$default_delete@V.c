/*
 * XREFs of ?_Reallocate@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18011DFE4
 * Callers:
 *     ?_Reserve@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18011E26C (-_Reserve@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@V12@@std@@YAPEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801168D8 (--$_Uninit_move@PEAV-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 *     ?_Destroy@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXPEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x18011BDE4 (-_Destroy@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 */

unsigned __int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Reallocate(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rsi
  unsigned __int64 result; // rax
  char *v9; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 8uLL);
  v5 = v4;
  v9 = v4;
  try
  {
    std::_Uninit_move<std::unique_ptr<Microsoft::Diagnostics::IStringInspector> *,std::unique_ptr<Microsoft::Diagnostics::IStringInspector> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>,std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v9, a2, 8uLL);
    throw;
  }
  v7 = (__int64)(a1[1] - *a1) >> 3;
  if ( *a1 )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Destroy(
      v6,
      (void (__fastcall ****)(_QWORD, __int64))*a1,
      (void (__fastcall ****)(_QWORD, __int64))a1[1]);
    std::_Deallocate((char *)*a1, (__int64)(a1[2] - *a1) >> 3, 8uLL);
  }
  a1[2] = (unsigned __int64)&v5[8 * a2];
  result = (unsigned __int64)&v5[8 * v7];
  a1[1] = result;
  *a1 = (unsigned __int64)v5;
  return result;
}
