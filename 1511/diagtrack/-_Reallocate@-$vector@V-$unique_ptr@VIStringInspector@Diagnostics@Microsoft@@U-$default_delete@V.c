/*
 * XREFs of ?_Reallocate@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800FD85C
 * Callers:
 *     ?_Reserve@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800FD9A0 (-_Reserve@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXPEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x1800826A4 (-_Destroy@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??$_Uninit_move@PEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@V12@@std@@YAPEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F7DF4 (--$_Uninit_move@PEAV-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 */

void **__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Reallocate(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  void **v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  void **result; // rax
  void **v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (void **)operator new(8 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::unique_ptr<Microsoft::Diagnostics::IStringInspector> *,std::unique_ptr<Microsoft::Diagnostics::IStringInspector> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>,std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( *a1 )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Destroy(v5, (void **)*a1, (void **)a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (unsigned __int64)&v4[a2];
  result = &v4[v6];
  a1[1] = (unsigned __int64)result;
  *a1 = (unsigned __int64)v4;
  return result;
}
