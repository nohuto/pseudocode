/*
 * XREFs of ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18002BFBC
 * Callers:
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18002BFE8 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18002C0C8 (-AddElementAfterNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@.c)
 */

__int64 __fastcall CList<CStringMap::_TOKEN_VALUE>::AddToTail(__int64 a1, __int64 a2)
{
  return CList<CStringMap::_TOKEN_VALUE>::AddElementAfterNode(a1, *(_QWORD *)(a1 + 8), a2);
}
