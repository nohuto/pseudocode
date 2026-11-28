/*
 * XREFs of ?_Reserve@?$vector@U?$pair@PEAUHWND__@@PEAU1@@std@@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@@std@@IEAAX_K@Z @ 0x18044CBE0
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x180448D38 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@U?$pair@PEAUHWND__@@PEAU1@@std@@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@@std@@IEAAX_K@Z @ 0x18044C5D4 (-_Reallocate@-$vector@U-$pair@PEAUHWND__@@PEAU1@@std@@V-$allocator@U-$pair@PEAUHWND__@@PEAU1@@st.c)
 */

void __fastcall std::vector<std::pair<HWND__ *,HWND__ *>>::_Reserve(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r8
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( !((*(_QWORD *)(a1 + 16) - v1) >> 4) )
  {
    v2 = (v1 - *(_QWORD *)a1) >> 4;
    if ( v2 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v3 = v2 + 1;
    v4 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - (v4 >> 1) >= v4 )
      v5 = (v4 >> 1) + v4;
    else
      v5 = 0LL;
    if ( v5 < v3 )
      v5 = v3;
    std::vector<std::pair<HWND__ *,HWND__ *>>::_Reallocate((void **)a1, v5);
  }
}
