/*
 * XREFs of ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x180175454
 * Callers:
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18016DB20 (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801769C0 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x18043BC70 (-GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 * Callees:
 *     ?_ResourceName@CFileSysItemString@@IEAAHPEAGK@Z @ 0x1801760D0 (-_ResourceName@CFileSysItemString@@IEAAHPEAGK@Z.c)
 */

const unsigned __int16 *__fastcall CFileSysItemString::ResourceName(
        CFileSysItemString *this,
        __int64 a2,
        unsigned int a3)
{
  _WORD *v4; // rdi

  if ( (*((_BYTE *)this + 632) & 4) == 0 )
  {
    v4 = (_WORD *)((char *)this + 636);
    if ( !CFileSysItemString::_ResourceName(this, (unsigned __int16 *)this + 318, a3) )
      *v4 = 0;
  }
  *((_DWORD *)this + 158) = 4;
  return (const unsigned __int16 *)((char *)this + 636);
}
