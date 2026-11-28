/*
 * XREFs of RssNormalizeActivityLevels @ 0x1C01AEFBC
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0241DE0 (RssRunLoadDistribution.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssNormalizeActivityLevels(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  bool v5; // zf
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // r9

  result = MEMORY[0xFFFFF78000000320];
  v6 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(a1 + 16);
  v5 = MEMORY[0xFFFFF78000000320] == *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = MEMORY[0xFFFFF78000000320];
  if ( !v5 )
  {
    v7 = RssNormTickCountDelta / v6;
    v8 = 128LL;
    do
    {
      *a2++ *= (unsigned int)v7;
      --v8;
    }
    while ( v8 );
    *a3 *= (unsigned int)v7;
    result = (unsigned int)v7 * *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = result;
  }
  return result;
}
