/*
 * XREFs of ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x18001B350
 * Callers:
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18001B1D8 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

bool __fastcall AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
        AppCustomizedMenuMap *this,
        std::vector<std::shared_ptr<MenuSection>> *menuSections,
        unsigned int sectionId,
        unsigned int itemId,
        unsigned int *viewIndex)
{
  std::shared_ptr<MenuSection> *i; // r9
  std::_Ref_count_base *Rep; // r8
  bool v9; // bl
  MenuSection *Ptr; // r10
  InputDialMenuItem *Mylast; // rax
  InputDialMenuItem *Myfirst; // rcx
  bool v13; // zf
  __int64 v14; // r10
  std::shared_ptr<MenuSection> *v15; // rdi
  int v16; // r11d
  __int64 v17; // r9
  MenuSection *v19; // rax

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x460u,
    "_GetViewIndexFromSectionIdAndItemId : sectionId = %d, itemId = %d",
    sectionId,
    itemId);
  for ( i = menuSections->_Myfirst; i != menuSections->_Mylast && sectionId != i->_Ptr->_sectionId; ++i )
    ;
  if ( i == menuSections->_Mylast )
    return 0;
  Rep = i->_Rep;
  v9 = 1;
  Ptr = i->_Ptr;
  if ( Rep )
    _InterlockedIncrement((volatile signed __int32 *)&Rep->_Uses);
  if ( (unsigned int)(Ptr->_sectionToolList._Mylast - Ptr->_sectionToolList._Myfirst) )
  {
    Mylast = Ptr->_sectionToolList._Mylast;
    Myfirst = Ptr->_sectionToolList._Myfirst;
    v13 = Myfirst == Mylast;
    if ( Myfirst != Mylast )
    {
      do
      {
        if ( itemId == Myfirst->Id )
          break;
        ++Myfirst;
      }
      while ( Myfirst != Mylast );
      v13 = Myfirst == Mylast;
    }
    v9 = !v13;
    v14 = Myfirst - Ptr->_sectionToolList._Myfirst;
    if ( !v13 )
    {
      v15 = menuSections->_Myfirst;
      v16 = 0;
      v17 = i - v15;
      if ( (_DWORD)v17 )
      {
        v17 = (unsigned int)v17;
        do
        {
          v19 = v15->_Ptr;
          ++v15;
          v16 += (LODWORD(v19->_sectionToolList._Mylast) - LODWORD(v19->_sectionToolList._Myfirst)) / 168;
          --v17;
        }
        while ( v17 );
      }
      *viewIndex = v16 + v14;
    }
  }
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  return v9;
}
