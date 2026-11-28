/*
 * XREFs of ?_GetAttributesDescription@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043E770
 * Callers:
 *     <none>
 * Callees:
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetAttributesDescriptionBuilder@CFSFolder@@IEAAJPEAGKI@Z @ 0x18043E890 (-_GetAttributesDescriptionBuilder@CFSFolder@@IEAAJPEAGKI@Z.c)
 */

__int64 __fastcall CFSFolder::_GetAttributesDescription(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int16 v4; // bx
  char v5; // al
  BOOL v7; // edi
  unsigned __int16 v9[256]; // [rsp+20h] [rbp-218h] BYREF

  v4 = *((_WORD *)a3 + 6);
  v5 = (*((_BYTE *)a3 + 2) & 0x37) - 49;
  v9[0] = 0;
  v7 = (v5 & 0xFB) == 0;
  if ( (v4 & 1) != 0 && (v5 & 0xFB) != 0 )
    CFSFolder::_GetAttributesDescriptionBuilder(a1, v9, (unsigned int)a3, 0x2240u);
  if ( (v4 & 2) != 0 )
    CFSFolder::_GetAttributesDescriptionBuilder(a1, v9, (unsigned int)a3, 0x2241u);
  if ( (v4 & 4) != 0 && !v7 )
    CFSFolder::_GetAttributesDescriptionBuilder(a1, v9, (unsigned int)a3, 0x2242u);
  if ( (v4 & 0x800) != 0 )
    CFSFolder::_GetAttributesDescriptionBuilder(a1, v9, (unsigned int)a3, 0x2243u);
  if ( (v4 & 0x4000) != 0 )
    CFSFolder::_GetAttributesDescriptionBuilder(a1, v9, (unsigned int)a3, 0x2244u);
  if ( (v4 & 0x1000) != 0 )
    CFSFolder::_GetAttributesDescriptionBuilder(a1, v9, (unsigned int)a3, 0x2245u);
  return InitPropVariantFromStringEx(v9, 8LL, a4);
}
