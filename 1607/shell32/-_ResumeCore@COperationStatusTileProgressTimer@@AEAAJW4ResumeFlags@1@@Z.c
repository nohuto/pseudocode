/*
 * XREFs of ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18034C044
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180164B74 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x180346460 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x180346D80 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x18015F878 (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z @ 0x18015F8AC (-_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18015FA34 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_ResumeCore(__int64 a1, char a2)
{
  char v3; // al
  bool v4; // dl
  unsigned int v5; // r11d
  signed int v6; // eax

  v3 = a2 & 1;
  if ( !*(_BYTE *)(a1 + 155) || v3 && v3 != *(_BYTE *)(a1 + 158) )
    return (unsigned int)-2147418113;
  v4 = (a2 & 2) != 0;
  if ( !v3 )
  {
    if ( !v4 )
    {
LABEL_14:
      *(_WORD *)(a1 + 155) = 0;
      *(_DWORD *)(a1 + 8) = 0;
      if ( *(_BYTE *)(a1 + 153) )
        COperationStatusTileProgressTimer::_AlertTimer((COperationStatusTileProgressTimer *)a1, 1);
      else
        COperationStatusTileProgressTimer::_AlertTimerCore(
          (COperationStatusTileProgressTimer *)a1,
          0.5,
          0.1,
          20,
          0.5,
          0.1,
          0x14u);
      return v5;
    }
    v5 = COperationStatusTileProgressTimer::_SetCalculatingMessage((DirectUI::Element **)a1);
LABEL_13:
    if ( (v5 & 0x80000000) != 0 )
      return v5;
    goto LABEL_14;
  }
  v5 = -2147418113;
  if ( !*(_BYTE *)(a1 + 158) )
    goto LABEL_13;
  if ( v4 )
    v6 = COperationStatusTileProgressTimer::_SetCalculatingMessage((DirectUI::Element **)a1);
  else
    v6 = DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, (const unsigned __int16 *)(a1 + 160));
  v5 = v6;
  if ( v6 >= 0 )
  {
    *(_BYTE *)(a1 + 158) = 0;
    goto LABEL_13;
  }
  return v5;
}
