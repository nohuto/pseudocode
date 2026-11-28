/*
 * XREFs of ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x180460A08
 * Callers:
 *     ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x180420FE0 (-GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180429000 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C60C (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?_ResourceName@CFileSysItemString@@IEAAHPEAGK@Z @ 0x180098374 (-_ResourceName@CFileSysItemString@@IEAAHPEAGK@Z.c)
 */

const unsigned __int16 *__fastcall CFileSysItemString::ResourceName(CFileSysItemString *this)
{
  _WORD *v2; // rdi

  if ( (*((_BYTE *)this + 632) & 4) == 0 )
  {
    v2 = (_WORD *)((char *)this + 636);
    if ( !(unsigned int)CFileSysItemString::_ResourceName(this, (unsigned __int16 *)this + 318) )
      *v2 = 0;
  }
  *((_DWORD *)this + 158) = 4;
  return (const unsigned __int16 *)((char *)this + 636);
}
