/*
 * XREFs of TcpComputePace @ 0x1C0120C0C
 * Callers:
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 * Callees:
 *     TcpTcbGetBestRttEstimate @ 0x1C009DC9C (TcpTcbGetBestRttEstimate.c)
 */

char __fastcall TcpComputePace(__int64 a1, unsigned int *a2)
{
  unsigned int BestRttEstimate; // eax
  _DWORD *v4; // rcx
  _DWORD *v5; // r11
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  unsigned int v8; // eax
  unsigned int v9; // r10d
  unsigned int v10; // eax
  unsigned int v11; // r9d
  unsigned int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // eax
  char result; // al

  BestRttEstimate = TcpTcbGetBestRttEstimate(a1);
  v6 = v4[49];
  v7 = BestRttEstimate;
  v8 = v4[48];
  v9 = v7 >> 10;
  if ( v8 >= v6 )
  {
    v10 = v8 + 1;
  }
  else
  {
    v10 = 2 * v8;
    if ( v10 > v6 )
      v10 = v4[49];
  }
  v11 = v4[41];
  v12 = v10 / v11;
  v13 = v12;
  v14 = v12 >> 1;
  if ( v12 >> 1 < 4 )
    v14 = 4;
  if ( v9 <= 0x10 || v12 < 4 )
    return 0;
  v15 = 16 * v12 / v9;
  if ( v15 <= v14 )
  {
    v14 = v15;
    if ( v15 < 4 )
      v14 = 4;
  }
  v16 = v9 * v14 / v13;
  if ( v16 < 0x10 )
    v16 = 16;
  *a2 = v16;
  result = 1;
  *v5 = v14 * v11;
  return result;
}
