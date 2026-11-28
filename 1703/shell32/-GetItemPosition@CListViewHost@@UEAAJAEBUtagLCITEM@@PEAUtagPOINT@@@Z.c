/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1800C6E00
 * Callers:
 *     _lambda_ef88a654b60d4a91589580f500c214df_::operator() @ 0x180111E74 (_lambda_ef88a654b60d4a91589580f500c214df_--operator().c)
 *     _lambda_189914dff71b4682c1f295e71cb85ca9_::operator() @ 0x1803ACAA4 (_lambda_189914dff71b4682c1f295e71cb85ca9_--operator().c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x1803ADF70 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1800C6D50 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x1800C88D4 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, const struct tagLCITEM *a2, struct tagPOINT *a3)
{
  int v5; // ebx
  int v6; // eax
  tagLVITEMINDEX v8; // [rsp+30h] [rbp+8h] BYREF

  v5 = -2147467259;
  v6 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v6 != -1 )
  {
    v5 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 72), v6, &v8);
    if ( v5 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, tagLVITEMINDEX, struct tagPOINT *))(**((_QWORD **)this + 100)
                                                                                                + 360LL))(
                             *((_QWORD *)this + 100),
                             v8,
                             a3);
  }
  return (unsigned int)v5;
}
