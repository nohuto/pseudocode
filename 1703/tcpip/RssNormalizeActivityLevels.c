/*
 * XREFs of RssNormalizeActivityLevels @ 0x1C019D8AC
 * Callers:
 *     RssRunLoadDistribution @ 0x1C022DD40 (RssRunLoadDistribution.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssNormalizeActivityLevels(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // rax
  bool v6; // zf
  __int64 v7; // r9
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // rdx

  v5 = *(_QWORD *)(a1 + 16);
  v7 = MEMORY[0xFFFFF78000000320] - v5;
  v6 = MEMORY[0xFFFFF78000000320] == v5;
  result = MEMORY[0xFFFFF78000000320];
  *(_QWORD *)(a1 + 16) = MEMORY[0xFFFFF78000000320];
  if ( !v6 )
  {
    v9 = 128LL;
    v10 = (unsigned int)(RssNormTickCountDelta / v7);
    do
    {
      *a2++ *= v10;
      --v9;
    }
    while ( v9 );
    *a3 *= v10;
    result = v10 * *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = result;
  }
  return result;
}
