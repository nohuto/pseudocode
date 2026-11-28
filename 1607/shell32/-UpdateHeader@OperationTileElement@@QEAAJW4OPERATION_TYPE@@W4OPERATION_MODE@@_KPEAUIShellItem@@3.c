/*
 * XREFs of ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1801633BC
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1801651E0 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x1801631CC (-_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z.c)
 *     ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z @ 0x180163CDC (-UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall OperationTileElement::UpdateHeader(DirectUI::Element **a1)
{
  int updated; // edi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rbx
  const unsigned __int16 *AccName; // rax
  char v8; // [rsp+40h] [rbp-38h]
  struct DirectUI::Value *v9; // [rsp+48h] [rbp-30h] BYREF
  struct DirectUI::Value *v10; // [rsp+50h] [rbp-28h] BYREF

  updated = OperationTileHeader::UpdateHeader(a1[25]);
  if ( updated >= 0 && v8 )
  {
    v10 = 0LL;
    v9 = 0LL;
    v3 = StrToID(L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v3);
    ContentString = DirectUI::Element::GetContentString(Descendent, &v9);
    AccName = DirectUI::Element::GetAccName(a1[25], &v10);
    OperationTileElement::_SetTileAccName((OperationTileElement *)a1, AccName, ContentString);
    CValuePtr::Release(&v9);
    CValuePtr::Release(&v10);
  }
  return (unsigned int)updated;
}
