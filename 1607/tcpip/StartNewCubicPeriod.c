/*
 * XREFs of StartNewCubicPeriod @ 0x1C0135234
 * Callers:
 *     CubicAckCallback @ 0x1C01349BC (CubicAckCallback.c)
 *     CubicDupAckCallback @ 0x1C0134D58 (CubicDupAckCallback.c)
 *     CubicEcnEchoCallback @ 0x1C0134F3C (CubicEcnEchoCallback.c)
 *     CubicInitializeConnection @ 0x1C01350A0 (CubicInitializeConnection.c)
 *     CubicTimeoutCallback @ 0x1C013519C (CubicTimeoutCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StartNewCubicPeriod(__int64 a1, unsigned int a2, unsigned int a3)
{
  bool v4; // cf
  unsigned int v5; // r10d
  int v6; // r8d
  int i; // r11d
  __int64 result; // rax

  v4 = a2 < *(_DWORD *)(a1 + 24);
  *(_QWORD *)a1 = MEMORY[0xFFFFF78000000008];
  *(_DWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 20) = a2;
  if ( v4 )
    *(_DWORD *)(a1 + 20) = 17 * a2 / 0x14;
  v5 = 0;
  v6 = 0;
  for ( i = 30; i >= 0; i -= 3 )
  {
    v6 *= 2;
    v5 = (((1536 * (*(_DWORD *)(a1 + 20) / a3)) >> 2 >> i) & 7) + 8 * v5;
    result = (unsigned int)((v6 + 1) * (v6 + 1) * (v6 + 1));
    if ( (unsigned int)result <= v5 )
      ++v6;
  }
  *(_QWORD *)(a1 + 8) = (unsigned __int64)(unsigned int)(1000 * v6) >> 3;
  return result;
}
