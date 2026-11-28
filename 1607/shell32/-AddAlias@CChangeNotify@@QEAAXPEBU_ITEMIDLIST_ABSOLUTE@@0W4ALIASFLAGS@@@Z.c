/*
 * XREFs of ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x1800EA914
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800E9300 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18008716C (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 *     ??0?$CLinkedNode@VCAnyAlias@@@@QEAA@XZ @ 0x180087198 (--0-$CLinkedNode@VCAnyAlias@@@@QEAA@XZ.c)
 *     ?InitCollapsingClient@CCollapsingClient@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E4A1C (-InitCollapsingClient@CCollapsingClient@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800EA410 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800EAA88 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char *__fastcall CChangeNotify::AddAlias(
        CChangeNotify *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  char *result; // rax
  __int64 v9; // rbx

  result = (char *)CChangeNotify::_FindAlias(a1, a2, a3);
  if ( result )
  {
    *((_DWORD *)result + 10) = 0;
  }
  else
  {
    result = (char *)operator new(0x88uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( result )
    {
      result = (char *)CLinkedNode<CAnyAlias>::CLinkedNode<CAnyAlias>((__int64)result);
      v9 = (__int64)result;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      *(_DWORD *)(v9 + 112) = a4;
      if ( (int)CCollapsingClient::InitCollapsingClient((CCollapsingClient *)(v9 + 8), a1, a2, 1) < 0 )
        return CLinkedNode<CAnyAlias>::`scalar deleting destructor'((char *)v9);
      if ( (int)SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)(v9 + 96)) < 0 )
        return CLinkedNode<CAnyAlias>::`scalar deleting destructor'((char *)v9);
      result = (char *)CChangeNotify::_InsertAlias((__int64)a1, v9);
      if ( !(_DWORD)result || v9 == -8 )
        return CLinkedNode<CAnyAlias>::`scalar deleting destructor'((char *)v9);
    }
  }
  return result;
}
