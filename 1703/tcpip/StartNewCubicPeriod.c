/*
 * XREFs of StartNewCubicPeriod @ 0x1C0134090
 * Callers:
 *     CubicAckCallback @ 0x1C013390C (CubicAckCallback.c)
 *     CubicDupAckCallback @ 0x1C0133C00 (CubicDupAckCallback.c)
 *     CubicEcnEchoCallback @ 0x1C0133DF8 (CubicEcnEchoCallback.c)
 *     CubicInitializeConnection @ 0x1C0133EF0 (CubicInitializeConnection.c)
 *     CubicTimeoutCallback @ 0x1C0133FF4 (CubicTimeoutCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StartNewCubicPeriod(__int64 a1, unsigned int a2, unsigned int a3)
{
  bool v4; // cf
  unsigned __int16 v5; // r10
  unsigned int v6; // r8d
  unsigned __int16 v7; // dx
  unsigned int v8; // ecx
  unsigned int v9; // r11d
  __int64 result; // rax

  v4 = a2 < *(_DWORD *)(a1 + 24);
  *(_QWORD *)a1 = MEMORY[0xFFFFF78000000008];
  *(_DWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 20) = a2;
  if ( v4 )
    *(_DWORD *)(a1 + 20) = 17 * a2 / 0x14;
  v5 = 1626;
  v6 = (1536 * (*(_DWORD *)(a1 + 20) / a3)) >> 2;
  v7 = 0;
  while ( 1 )
  {
    v8 = (v7 + (unsigned int)v5) >> 1;
    v9 = CubicCubeNumbersArray[(unsigned __int16)v8];
    if ( v9 == v6 )
      break;
    if ( v9 >= v6 )
      v5 = v8 - 1;
    else
      v7 = v8 + 1;
    if ( v7 > v5 )
      goto LABEL_11;
  }
  v7 = (v7 + (unsigned int)v5) >> 1;
LABEL_11:
  result = v7;
  *(_QWORD *)(a1 + 8) = (125LL * v7) & 0x1FFFFFFFFFFFFFFFLL;
  return result;
}
