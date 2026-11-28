/*
 * XREFs of InsertLegacyDecomposedCharacter @ 0x180057900
 * Callers:
 *     MultiByteToWideChar @ 0x1800265D0 (MultiByteToWideChar.c)
 *     GetWCDecomposedMB @ 0x180057864 (GetWCDecomposedMB.c)
 *     InsertLegacyDecomposedCharacter @ 0x180057900 (InsertLegacyDecomposedCharacter.c)
 *     GetWCDecomposedMBErr @ 0x1800BB9D4 (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800BBAC0 (GetWCDecomposedSBErr.c)
 * Callees:
 *     InsertLegacyDecomposedCharacter @ 0x180057900 (InsertLegacyDecomposedCharacter.c)
 */

__int64 __fastcall InsertLegacyDecomposedCharacter(unsigned __int16 *a1, __int64 a2)
{
  int v2; // r9d
  __int64 v3; // rdi
  int v5; // r8d
  unsigned __int16 v6; // r10
  int v7; // eax
  unsigned __int16 v8; // cx
  __int64 result; // rax
  __int64 v10; // rbx

  v2 = 0;
  v3 = (a2 - (__int64)a1) >> 1;
  v5 = 600;
  if ( (int)v3 < 1 )
    return 0LL;
  v6 = *a1;
  while ( 1 )
  {
    v7 = (v5 + v2) / 2;
    v8 = LegacyDecompositionTable[3 * v7];
    if ( v6 == v8 )
      break;
    if ( v6 >= v8 )
      v2 = v7 + 1;
    else
      v5 = v7 - 1;
    if ( v2 > v5 )
      return 1LL;
  }
  v10 = 3LL * v7;
  *a1 = LegacyDecompositionTable[v10 + 1];
  LODWORD(result) = InsertLegacyDecomposedCharacter(a1, a2);
  if ( (int)v3 - (int)result < 1 )
    return (unsigned int)result;
  a1[(int)result] = LegacyDecompositionTable[v10 + 2];
  return (unsigned int)(result + 1);
}
