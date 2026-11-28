/*
 * XREFs of ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z @ 0x18044F750
 * Callers:
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x18044945C (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 * Callees:
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x18019CF3C (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<tagRECT>::push_back(_QWORD *a1, _OWORD *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rdi
  _OWORD *v6; // rcx
  _OWORD *v7; // rax

  v2 = a1[1];
  if ( (unsigned __int64)a2 >= v2 || *a1 > (unsigned __int64)a2 )
  {
    if ( v2 == a1[2] )
      std::vector<tagRECT>::_Reserve(a1);
    v7 = (_OWORD *)a1[1];
    if ( v7 )
      *v7 = *a2;
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<tagRECT>::_Reserve(a1);
    v6 = (_OWORD *)a1[1];
    if ( v6 )
      *v6 = *(_OWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + *a1);
  }
  a1[1] += 16LL;
}
