/*
 * XREFs of ?_Reserve@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801D9C90
 * Callers:
 *     ?push_back@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801DAA84 (-push_back@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801D9AB4 (-_Reallocate@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTo.c)
 */

void **__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Reserve(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  void **result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 8);
  result = (void **)((unsigned __int64)((unsigned __int128)((v2 - v3) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 63);
  if ( !((v2 - v3) / 144) )
  {
    v5 = (v3 - *(_QWORD *)a1) / 144;
    if ( v5 == 0x1C71C71C71C71C7LL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = (unsigned __int128)((v2 - *(_QWORD *)a1) * (__int128)0xE38E38E38E38E39LL) >> 64;
    v8 = 0LL;
    v9 = ((unsigned __int64)v7 >> 63) + (v7 >> 3);
    if ( 0x1C71C71C71C71C7LL - (v9 >> 1) >= v9 )
      v8 = v9 + (v9 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<Windows::Data::Input::RadialControllerTool>::_Reallocate((void ***)a1, v6);
  }
  return result;
}
