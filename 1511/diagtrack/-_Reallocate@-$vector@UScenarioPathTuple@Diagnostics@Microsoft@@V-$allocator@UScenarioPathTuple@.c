/*
 * XREFs of ?_Reallocate@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180064FCC
 * Callers:
 *     ?_Reserve@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800650BC (-_Reserve@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Dia.c)
 * Callees:
 *     ??$_Uninit_move@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18006516C (--$_Uninit_move@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@V-$allocator@UScenarioPathT.c)
 *     ?_Destroy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0@Z @ 0x180066484 (-_Destroy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Dia.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 result; // rax
  void *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = (char *)operator new(40 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::ScenarioPathTuple *,Microsoft::Diagnostics::ScenarioPathTuple *,std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>,Microsoft::Diagnostics::ScenarioPathTuple>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v5 = a1[1] - *a1;
  v6 = v5 / 40;
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Destroy(v5, *a1, a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = &v4[40 * a2];
  result = 5 * v6;
  a1[1] = &v4[40 * v6];
  *a1 = v4;
  return result;
}
