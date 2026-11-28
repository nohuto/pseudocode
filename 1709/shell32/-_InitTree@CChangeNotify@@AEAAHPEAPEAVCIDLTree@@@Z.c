/*
 * XREFs of ?_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z @ 0x180039B48
 * Callers:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003C560 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180077FD4 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CChangeNotify::_InitTree(CChangeNotify *this, struct CIDLTree **a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !*a2 )
    CIDLTree::Create(a2);
  LOBYTE(v2) = *a2 != 0LL;
  return v2;
}
