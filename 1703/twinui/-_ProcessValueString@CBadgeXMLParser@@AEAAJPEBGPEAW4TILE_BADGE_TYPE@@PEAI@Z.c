/*
 * XREFs of ?_ProcessValueString@CBadgeXMLParser@@AEAAJPEBGPEAW4TILE_BADGE_TYPE@@PEAI@Z @ 0x1802E3034
 * Callers:
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1802E2F28 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeXMLParser::_ProcessValueString(
        CBadgeXMLParser *this,
        const wchar_t *pszValueString,
        TILE_BADGE_TYPE *ptBadgeType,
        unsigned int *puBadgeValue)
{
  unsigned int v7; // esi
  __int64 v8; // rbx
  const STRING_GLYPH_MAPPING *v9; // r14
  unsigned __int64 v10; // rbx

  *ptBadgeType = TILE_BADGE_NONE;
  *puBadgeValue = 0;
  v7 = 0;
  if ( pszValueString && *pszValueString )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( pszValueString[v8] );
    if ( wcsspn(pszValueString, L"0123456789") == v8 )
    {
      *puBadgeValue = _wtoi(pszValueString);
      *ptBadgeType = TILE_BADGE_NUMBER;
    }
    else
    {
      v7 = -2147467259;
      v9 = g_stringGlyphMapping;
      v10 = 0LL;
      while ( CompareStringOrdinal(pszValueString, -1, v9->pszString, -1, 1) != 2 )
      {
        ++v10;
        ++v9;
        if ( v10 >= 0xE )
          return v7;
      }
      *ptBadgeType = TILE_BADGE_GLYPH;
      v7 = 0;
      *puBadgeValue = g_stringGlyphMapping[v10].uGlyphId;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}
