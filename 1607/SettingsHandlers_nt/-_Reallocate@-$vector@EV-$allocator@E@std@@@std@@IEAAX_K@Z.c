/*
 * XREFs of ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x1800D2598
 * Callers:
 *     ?LoadColorProfilesForDevice@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA?AV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D0E14 (-LoadColorProfilesForDevice@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA-AV-$vector@UC.c)
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180121C58 (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800197CC (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char>::_Reallocate(__int64 a1, size_t a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax
  void *v7; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    v4 = (char *)operator new(a2);
    v7 = v4;
    if ( !v4 )
      std::_Xbad_alloc();
  }
  try
  {
    memmove_0(v4, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v4[a2];
  result = &v4[v5];
  *(_QWORD *)(a1 + 8) = &v4[v5];
  *(_QWORD *)a1 = v4;
  return result;
}
