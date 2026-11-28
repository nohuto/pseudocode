/*
 * XREFs of StartNewCubicPeriod @ 0x1C009A698
 * Callers:
 *     CubicDupAckCallback @ 0x1C009A4A4 (CubicDupAckCallback.c)
 *     CubicTimeoutCallback @ 0x1C009A5F8 (CubicTimeoutCallback.c)
 *     CubicEcnEchoCallback @ 0x1C0138CC0 (CubicEcnEchoCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StartNewCubicPeriod(__int64 a1, unsigned int a2, unsigned int a3)
{
  bool v4; // cf
  unsigned int v6; // r10d
  int v7; // r8d
  int v8; // r11d
  unsigned int v9; // edx
  int v10; // ecx
  __int64 result; // rax

  v4 = a2 < *(_DWORD *)(a1 + 24);
  *(_QWORD *)a1 = MEMORY[0xFFFFF78000000008];
  *(_DWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 20) = a2;
  if ( v4 )
    *(_DWORD *)(a1 + 20) = 17 * a2 / 0x14;
  v6 = 0;
  v7 = 0;
  v8 = 30;
  v9 = (1536 * (*(_DWORD *)(a1 + 20) / a3)) >> 2;
  do
  {
    v10 = 2 * v7;
    v7 = 2 * v7 + 1;
    v6 = ((v9 >> v8) & 7) + 8 * v6;
    result = (unsigned int)(v7 * v7 * v7);
    if ( (unsigned int)result > v6 )
      v7 = v10;
    v8 -= 3;
  }
  while ( v8 >= 0 );
  *(_QWORD *)(a1 + 8) = (unsigned __int64)(unsigned int)(1000 * v7) >> 3;
  return result;
}
