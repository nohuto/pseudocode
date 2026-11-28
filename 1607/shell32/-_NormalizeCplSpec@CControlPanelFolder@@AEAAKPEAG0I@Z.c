/*
 * XREFs of ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x18012735C
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x180126FF8 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 *     ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x180127724 (-_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z @ 0x180127170 (-_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z.c)
 *     ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z @ 0x180127284 (-_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_NormalizeCplSpec(
        CControlPanelFolder *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  PWSTR v5; // rax
  CControlPanelFolder *v6; // rcx
  char *v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  unsigned __int16 *v11; // rsi
  int v12; // eax
  CControlPanelFolder *v13; // rcx

  v5 = StrChrW(a2, 0x2Cu);
  v7 = (char *)v5;
  if ( v5 )
    *v5 = 0;
  v8 = CControlPanelFolder::_NormalizePath(v6, a2, a3);
  v9 = v8;
  if ( v7 )
    *(_WORD *)v7 = 44;
  if ( !v8 && v7 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    v11 = &a3[(unsigned int)v10];
    v12 = StringCchCopyW((char *)v11, (unsigned int)(523 - v10), v7);
    if ( v12 < 0 )
      return (unsigned __int16)v12;
    else
      CControlPanelFolder::_TrimSpaces(v13, v11 + 1);
  }
  return v9;
}
