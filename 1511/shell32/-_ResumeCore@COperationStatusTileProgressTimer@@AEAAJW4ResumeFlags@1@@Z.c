/*
 * XREFs of ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18036B42C
 * Callers:
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x18035E7F0 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x18035FA10 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x18036C398 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x180362C50 (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z @ 0x180362CA8 (-_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18036B958 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_ResumeCore(__int64 a1, char a2)
{
  char v3; // al
  bool v4; // dl
  unsigned int v5; // r11d
  int v6; // eax
  bool v7; // zf

  v3 = a2 & 1;
  if ( !*(_BYTE *)(a1 + 155) || v3 && v3 != *(_BYTE *)(a1 + 158) )
    return (unsigned int)-2147418113;
  v4 = (a2 & 2) != 0;
  if ( !v3 )
  {
    if ( !v4 )
    {
LABEL_14:
      *(_DWORD *)(a1 + 8) = 0;
      v7 = *(_BYTE *)(a1 + 153) == 0;
      *(_WORD *)(a1 + 155) = 0;
      if ( v7 )
        COperationStatusTileProgressTimer::_AlertTimerCore(
          (COperationStatusTileProgressTimer *)a1,
          0.5,
          0.1,
          20,
          0.5,
          0.1,
          0x14u);
      else
        COperationStatusTileProgressTimer::_AlertTimer((COperationStatusTileProgressTimer *)a1, 1);
      return v5;
    }
    v5 = COperationStatusTileProgressTimer::_SetCalculatingMessage((COperationStatusTileProgressTimer *)a1);
LABEL_13:
    if ( (v5 & 0x80000000) != 0 )
      return v5;
    goto LABEL_14;
  }
  v5 = -2147418113;
  if ( !*(_BYTE *)(a1 + 158) )
    goto LABEL_13;
  if ( v4 )
    v6 = COperationStatusTileProgressTimer::_SetCalculatingMessage((COperationStatusTileProgressTimer *)a1);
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
