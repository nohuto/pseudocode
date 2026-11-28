/*
 * XREFs of InsertLegacyDecomposedCharacter @ 0x18005BD20
 * Callers:
 *     MultiByteToWideChar @ 0x18004BA40 (MultiByteToWideChar.c)
 *     InsertLegacyDecomposedCharacter @ 0x18005BD20 (InsertLegacyDecomposedCharacter.c)
 *     GetWCDecomposedMB @ 0x1800BE68C (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x1800BE720 (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800BE80C (GetWCDecomposedSBErr.c)
 * Callees:
 *     InsertLegacyDecomposedCharacter @ 0x18005BD20 (InsertLegacyDecomposedCharacter.c)
 */

__int64 __fastcall InsertLegacyDecomposedCharacter(unsigned __int16 *a1, __int64 a2)
{
  int v2; // r9d
  __int64 v4; // rdi
  int v6; // r8d
  unsigned __int16 v7; // r10
  int v8; // eax
  unsigned __int16 v9; // dx
  __int64 result; // rax
  __int64 v11; // rbx

  v2 = 0;
  v4 = (a2 - (__int64)a1) >> 1;
  v6 = 600;
  if ( (int)v4 < 1 )
    return 0LL;
  v7 = *a1;
  while ( 1 )
  {
    v8 = (v6 + v2) / 2;
    v9 = LegacyDecompositionTable[3 * v8];
    if ( v7 == v9 )
      break;
    if ( v7 >= v9 )
      v2 = v8 + 1;
    else
      v6 = v8 - 1;
    if ( v2 > v6 )
      return 1LL;
  }
  v11 = 3LL * v8;
  *a1 = LegacyDecompositionTable[v11 + 1];
  LODWORD(result) = InsertLegacyDecomposedCharacter(a1, a2);
  if ( (int)v4 - (int)result < 1 )
    return (unsigned int)result;
  a1[(int)result] = LegacyDecompositionTable[v11 + 2];
  return (unsigned int)(result + 1);
}
