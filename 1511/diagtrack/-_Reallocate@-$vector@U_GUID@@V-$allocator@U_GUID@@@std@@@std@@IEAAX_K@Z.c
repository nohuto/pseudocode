/*
 * XREFs of ?_Reallocate@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z @ 0x18007090C
 * Callers:
 *     ?_Reserve@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z @ 0x180070898 (-_Reserve@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAU_GUID@@PEAU1@V?$allocator@U_GUID@@@std@@U1@@std@@YAPEAU_GUID@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_GUID@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800709C4 (--$_Uninit_move@PEAU_GUID@@PEAU1@V-$allocator@U_GUID@@@std@@U1@@std@@YAPEAU_GUID@@PEAU1@00AEAU-$.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::vector<_GUID>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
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
    std::_Uninit_move<_GUID *,_GUID *,std::allocator<_GUID>,_GUID>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = a1[1] - *a1;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = &v4[16 * a2];
  a1[1] = &v4[v5 & 0xFFFFFFFFFFFFFFF0uLL];
  *a1 = v4;
}
