/*
 * XREFs of CChildId_CreateInstanceEx @ 0x180151B54
 * Callers:
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x180151A00 (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x1802DEBFC (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ItemStore_StealToInsertItem @ 0x18050C734 (ItemStore_StealToInsertItem.c)
 * Callees:
 *     ?Release@CChildId@@UEAAKXZ @ 0x180151C00 (-Release@CChildId@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CChildId_CreateInstanceEx(_QWORD *a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    *v6 = &CChildId::`vftable';
    *((_DWORD *)v6 + 2) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v7[2] = *a1;
    *a1 = 0LL;
    v5 = QISearch(v7, &`CChildId::QueryInterface'::`2'::qit, &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, a3);
    CChildId::Release((CChildId *)v7);
  }
  return v5;
}
