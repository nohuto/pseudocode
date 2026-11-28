/*
 * XREFs of ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18003C4AC
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003B230 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003C560 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18003CA84 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?InitWithIDList@CAnyAlias@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4ALIASFLAGS@@@Z @ 0x180043C28 (-InitWithIDList@CAnyAlias@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4ALIASFLAGS@@@Z.c)
 *     ??0?$CLinkedNode@VCAnyAlias@@@@QEAA@XZ @ 0x180085080 (--0-$CLinkedNode@VCAnyAlias@@@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x180196B68 (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 */

struct CAnyAlias *__fastcall CChangeNotify::AddAlias(
        CChangeNotify *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  struct CAnyAlias *result; // rax
  struct CAnyAlias *v9; // rbx

  result = CChangeNotify::_FindAlias(a1, a2, a3);
  if ( result )
  {
    *((_DWORD *)result + 10) = 0;
  }
  else
  {
    result = (struct CAnyAlias *)operator new(0x88uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( result )
    {
      result = (struct CAnyAlias *)CLinkedNode<CAnyAlias>::CLinkedNode<CAnyAlias>(result);
      v9 = result;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      if ( (int)CAnyAlias::InitWithIDList((char *)v9 + 8, a1, a2, a3, a4) < 0 )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
      result = (struct CAnyAlias *)CChangeNotify::_InsertAlias(a1, v9);
      if ( !(_DWORD)result || v9 == (struct CAnyAlias *)-8LL )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
    }
  }
  return result;
}
