/*
 * XREFs of ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18023D9F0
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003B230 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003C560 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18007B0E8 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x1800803D4 (-Remove@-$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU-$CLinkedNode@VCAnyAlias@@@@XZ.c)
 */

_QWORD *__fastcall CLinkedList<CAnyAlias>::Remove(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // r9
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  v3 = a1;
  while ( 1 )
  {
    result = (_QWORD *)CLinkedWalk<CRegisteredClient>::Step((__int64)&v3);
    if ( !(_DWORD)result )
      break;
    if ( v4 == v2 )
      return CLinkedWalk<CAnyAlias>::Remove((__int64)&v3);
  }
  return result;
}
