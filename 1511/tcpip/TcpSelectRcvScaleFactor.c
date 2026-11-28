/*
 * XREFs of TcpSelectRcvScaleFactor @ 0x1C0126380
 * Callers:
 *     TcpWsdProcessConnectionSetup @ 0x1C0006A84 (TcpWsdProcessConnectionSetup.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C011BB50 (TcpTcbSelectRcvScaleFactor.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C0122A74 (TcpApplySynOptionsToSynTcb.c)
 * Callees:
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C01262D8 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

char __fastcall TcpSelectRcvScaleFactor(__int64 a1, __int64 a2)
{
  char v2; // r8
  int *v3; // rax
  unsigned __int8 v4; // dl
  unsigned __int8 v5; // r8
  int v6; // r9d
  __int64 v7; // r10
  int v8; // r11d
  int v9; // ecx
  unsigned __int8 v10; // cl

  v2 = 0;
  if ( (*(_BYTE *)(a2 + 32) & 2) == 0 )
    goto LABEL_5;
  if ( *(_DWORD *)a2 > 0xFFFFu )
  {
    do
      ++v2;
    while ( *(_DWORD *)a2 >> v2 > 0xFFFFu );
  }
  if ( (*(_BYTE *)(a2 + 35) & 0x40) != 0 )
  {
LABEL_5:
    v3 = (int *)(a1 + 192);
    if ( *(_DWORD *)(a1 + 192) == -2 )
      v3 = (int *)(a1 + 188);
    if ( *v3 > 0 && (*(_BYTE *)(a2 + 31) & 0x18) == 0x10 )
    {
      return 2;
    }
    else
    {
      v4 = TcpRcvWindScaleFactorFromAutoTuningLevel(*v3);
      if ( v4 == v5 && !*(_BYTE *)(v7 + 152) && v8 == -2 )
      {
        v9 = v6 + 1;
        if ( v6 + 1 >= 4 )
          v9 = 4;
        v4 = TcpRcvWindScaleFactorFromAutoTuningLevel(v9);
      }
      v10 = v4;
      if ( v4 <= v5 )
        return v5;
      return v10;
    }
  }
  return v2;
}
