/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18002D7DC
 * Callers:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002EC40 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003B230 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x18003BD5C (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003C560 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18003CA84 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1801D7110 (IDListsDifferOnlyByFilterOrStack.c)
 * Callees:
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E220 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E460 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E680 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E900 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ILIsHiddenEqual(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v4; // rbx
  _BOOL8 result; // rax
  unsigned int i; // ebp
  __int64 (__fastcall *v9)(__int64, __int64, __int64); // rax
  __int64 v10; // r8
  int v11; // eax

  v4 = (unsigned int *)&unk_180502880;
  result = 1LL;
  for ( i = 0; i < 9; ++i )
  {
    if ( !result )
      break;
    if ( (a3 & v4[4]) != 0 )
    {
      v9 = (__int64 (__fastcall *)(__int64, __int64, __int64))*((_QWORD *)v4 + 1);
      v10 = *v4;
      if ( v9 == ILCompareHidden )
      {
        v11 = ILCompareHidden(a1, a2, v10);
      }
      else if ( v9 == ILCompareHiddenString )
      {
        v11 = ILCompareHiddenString(a1, a2, v10);
      }
      else if ( v9 == ILCompareHiddenStackData )
      {
        v11 = ILCompareHiddenStackData(a1, a2, v10);
      }
      else if ( v9 == ILCompareHiddenLibraryEnum )
      {
        v11 = ILCompareHiddenLibraryEnum(a1, a2, v10);
      }
      else
      {
        v11 = v9(a1, a2, v10);
      }
      result = v11 == 0;
    }
    v4 += 6;
  }
  return result;
}
