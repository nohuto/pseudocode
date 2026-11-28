/*
 * XREFs of ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18005F104
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18005DF30 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18005F1F0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18005F728 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     ??0?$CLinkedNode@VCAnyAlias@@@@QEAA@XZ @ 0x1800B96C4 (--0-$CLinkedNode@VCAnyAlias@@@@QEAA@XZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18019B0A4 (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 */

struct CAnyAlias *__fastcall CChangeNotify::AddAlias(
        CChangeNotify *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  struct CAnyAlias *result; // rax
  struct CAnyAlias *v9; // rdi
  HDPA v10; // rax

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
      *((_DWORD *)v9 + 28) = a4;
      *((_QWORD *)v9 + 7) = a1;
      *((_DWORD *)v9 + 11) = 1;
      *((_DWORD *)v9 + 20) = 20;
      v10 = g_pfn_DPA_Create(21);
      *((_QWORD *)v9 + 8) = v10;
      if ( !v10 )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
      if ( (int)SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)v9 + 2) < 0 )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
      if ( (int)SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)v9 + 12) < 0 )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
      result = (struct CAnyAlias *)CChangeNotify::_InsertAlias(a1, v9);
      if ( !(_DWORD)result || v9 == (struct CAnyAlias *)-8LL )
        return (struct CAnyAlias *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
    }
  }
  return result;
}
