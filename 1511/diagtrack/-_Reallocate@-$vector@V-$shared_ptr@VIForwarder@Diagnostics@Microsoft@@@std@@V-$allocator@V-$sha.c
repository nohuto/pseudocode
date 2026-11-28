/*
 * XREFs of ?_Reallocate@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800281AC
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180028138 (-_Reserve@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 * Callees:
 *     ??$_Uninit_move@PEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180028AA8 (--$_Uninit_move@PEAV-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@PEAV12@V-$allocator@V-.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@0@Z @ 0x180028B84 (-_Destroy@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Reallocate(
        _QWORD *a1,
        unsigned __int64 a2)
{
  char *v4; // rdi
  __int64 v5; // rsi
  void *v6; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(16 * a2), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::shared_ptr<Microsoft::Diagnostics::IForwarder> *,std::shared_ptr<Microsoft::Diagnostics::IForwarder> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = a1[1] - *a1;
  if ( *a1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Destroy();
    operator delete((void *)*a1);
  }
  a1[2] = &v4[16 * a2];
  a1[1] = &v4[v5 & 0xFFFFFFFFFFFFFFF0uLL];
  *a1 = v4;
}
