/*
 * XREFs of TcpSelectRcvScaleFactor @ 0x1C01380A4
 * Callers:
 *     TcpTcbSelectRcvScaleFactor @ 0x1C0127550 (TcpTcbSelectRcvScaleFactor.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C012DC9C (TcpApplySynOptionsToSynTcb.c)
 * Callees:
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C0137F88 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

char __fastcall TcpSelectRcvScaleFactor(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v3; // rax
  int v4; // r9d
  unsigned __int8 v5; // dl
  unsigned __int8 v6; // r8
  int v7; // r9d
  int v8; // r10d
  __int64 v9; // r11
  int v10; // ecx
  unsigned __int8 v11; // cl

  v2 = 0;
  if ( (*(_BYTE *)(a2 + 33) & 2) == 0 )
    goto LABEL_5;
  if ( *(_DWORD *)a2 > 0xFFFFu )
  {
    do
      ++v2;
    while ( *(_DWORD *)a2 >> v2 > 0xFFFFu );
  }
  if ( (*(_BYTE *)(a2 + 36) & 0x40) != 0 )
  {
LABEL_5:
    v3 = 192LL;
    if ( *(_DWORD *)(a1 + 192) == -2 )
      v3 = 188LL;
    v4 = *(_DWORD *)(v3 + a1);
    if ( v4 > 0 && (*(_BYTE *)(a2 + 32) & 0x18) == 0x10 )
    {
      return 2;
    }
    else
    {
      v5 = TcpRcvWindScaleFactorFromAutoTuningLevel(v4);
      if ( v5 == v6 && !*(_BYTE *)(v9 + 152) && v8 == -2 )
      {
        v10 = v7 + 1;
        if ( v7 + 1 >= 4 )
          v10 = 4;
        v5 = TcpRcvWindScaleFactorFromAutoTuningLevel(v10);
      }
      v11 = v5;
      if ( v5 <= v6 )
        return v6;
      return v11;
    }
  }
  return v2;
}
