/*
 * XREFs of ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x1802B2988
 * Callers:
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x1802A60F0 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1802A73A0 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1802B37BC (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z @ 0x1802AA574 (-_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1802B2E1C (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTileProgressTimer::_ResumeCore(__int64 a1, char a2)
{
  char v3; // cl
  int v4; // edx
  int v5; // eax

  v3 = a2 & 1;
  if ( *(_BYTE *)(a1 + 155) && (!v3 || v3 == *(_BYTE *)(a1 + 158)) )
  {
    v4 = a2 & 2;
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
        return;
      }
      v5 = COperationStatusTileProgressTimer::_SetCalculatingMessage((COperationStatusTileProgressTimer *)a1);
LABEL_13:
      if ( v5 < 0 )
        return;
      goto LABEL_14;
    }
    v5 = -2147418113;
    if ( !*(_BYTE *)(a1 + 158) )
      goto LABEL_13;
    if ( v4 )
      v5 = COperationStatusTileProgressTimer::_SetCalculatingMessage((COperationStatusTileProgressTimer *)a1);
    else
      v5 = DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, (const unsigned __int16 *)(a1 + 160));
    if ( v5 >= 0 )
    {
      *(_BYTE *)(a1 + 158) = 0;
      goto LABEL_13;
    }
  }
}
