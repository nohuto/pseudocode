/*
 * XREFs of ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1800FD620
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1800FD2D4 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 *     ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x1800FD9DC (-_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z @ 0x1800FD448 (-_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z.c)
 *     ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z @ 0x1800FD550 (-_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z.c)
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
  __int64 v11; // rcx
  unsigned __int16 *v12; // rsi
  int v13; // eax
  CControlPanelFolder *v14; // rcx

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
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    v12 = &a3[(unsigned int)v11];
    v13 = StringCchCopyW((char *)v12, (unsigned int)(523 - v11), v7);
    if ( v13 < 0 )
      return (unsigned __int16)v13;
    else
      CControlPanelFolder::_TrimSpaces(v14, v12 + 1);
  }
  return v9;
}
