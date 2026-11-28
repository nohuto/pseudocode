/*
 * XREFs of ?_Reallocate@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D9BD0
 * Callers:
 *     ?_Reserve@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D9CD0 (-_Reserve@-$vector@UBackgroundTrace@Diagnostics@Microsoft@@V-$allocator@UBackgroundTrace@Diagnos.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??$_Uninit_move@PEAUBackgroundTrace@Diagnostics@Microsoft@@PEAU123@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAUBackgroundTrace@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D7C10 (--$_Uninit_move@PEAUBackgroundTrace@Diagnostics@Microsoft@@PEAU123@V-$allocator@UBackgroundTrace.c)
 */

_OWORD *__fastcall std::vector<Microsoft::Diagnostics::BackgroundTrace>::_Reallocate(void **a1, unsigned __int64 a2)
{
  _OWORD *v4; // rbx
  __int64 v5; // r14
  _OWORD *result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x555555555555555LL || (v4 = operator new(48 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::BackgroundTrace *,Microsoft::Diagnostics::BackgroundTrace *,std::allocator<Microsoft::Diagnostics::BackgroundTrace>,Microsoft::Diagnostics::BackgroundTrace>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 48;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = &v4[3 * a2];
  result = &v4[3 * v5];
  a1[1] = result;
  *a1 = v4;
  return result;
}
