/*
 * XREFs of ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180104174
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180102E40 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x1800CBAFC (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 *     ?InitCollapsingClient@CCollapsingClient@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FD1C0 (-InitCollapsingClient@CCollapsingClient@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180103C10 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1801042F0 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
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
    result = (char *)DirectUI::HAllocAndZero((DirectUI *)0x88);
    v9 = (__int64)result;
    if ( result )
    {
      *((_QWORD *)result + 8) = 0LL;
      result = (char *)&CAnyAlias::`vftable';
      *(_DWORD *)(v9 + 88) = 0;
      *(_QWORD *)(v9 + 8) = &CAnyAlias::`vftable';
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
