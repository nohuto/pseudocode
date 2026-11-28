/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800732D4
 * Callers:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18007321C (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800E9300 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800E9FCC (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800EA410 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800EAA88 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1801554E0 (IDListsDifferOnlyByFilterOrStack.c)
 * Callees:
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EBA20 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EBC80 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EBEC0 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EC150 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ILIsHiddenEqual(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v4; // rbx
  _BOOL8 result; // rax
  int v8; // ebp
  __int64 (__fastcall *v9)(__int64, __int64, __int64); // rax
  __int64 v10; // r8
  int v11; // eax

  v4 = (unsigned int *)&unk_1805B39E0;
  result = 1LL;
  v8 = 0;
  do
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
      else if ( v9 == ILCompareHiddenLibraryEnum )
      {
        v11 = ILCompareHiddenLibraryEnum(a1, a2, v10);
      }
      else if ( v9 == ILCompareHiddenStackData )
      {
        v11 = ILCompareHiddenStackData(a1, a2, v10);
      }
      else
      {
        v11 = v9(a1, a2, v10);
      }
      result = v11 == 0;
    }
    ++v8;
    v4 += 6;
  }
  while ( (unsigned __int64)v8 < 9 );
  return result;
}
