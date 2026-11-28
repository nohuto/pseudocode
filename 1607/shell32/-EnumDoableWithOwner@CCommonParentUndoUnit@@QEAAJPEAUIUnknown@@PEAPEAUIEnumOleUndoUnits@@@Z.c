/*
 * XREFs of ?EnumDoableWithOwner@CCommonParentUndoUnit@@QEAAJPEAUIUnknown@@PEAPEAUIEnumOleUndoUnits@@@Z @ 0x180309DD8
 * Callers:
 *     ?EnumRedoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x180309E50 (-EnumRedoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z.c)
 *     ?EnumUndoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x180309E90 (-EnumUndoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@@Z @ 0x180309980 (--0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV-$CDPA@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@U.c)
 */

__int64 __fastcall CCommonParentUndoUnit::EnumDoableWithOwner(
        CCommonParentUndoUnit *this,
        struct IUnknown *a2,
        struct IEnumOleUndoUnits **a3)
{
  LPVOID v6; // rax
  struct IEnumOleUndoUnits *v7; // rcx
  __int64 result; // rax

  v6 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v6 )
    v7 = (struct IEnumOleUndoUnits *)CEnumOleUndoUnit::CEnumOleUndoUnit((__int64)v6, (__int64)a2, (__int64)this + 56);
  else
    v7 = 0LL;
  result = 2147942414LL;
  *a3 = v7;
  if ( v7 )
    return 0LL;
  return result;
}
