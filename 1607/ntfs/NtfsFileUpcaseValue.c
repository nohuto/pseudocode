/*
 * XREFs of NtfsFileUpcaseValue @ 0x1C00B26E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int16 __fastcall NtfsFileUpcaseValue(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rax
  _WORD *v4; // r8
  __int64 i; // r9

  LOWORD(v3) = 2 * *(unsigned __int8 *)(a3 + 64);
  v4 = (_WORD *)(a3 + 66);
  for ( i = (unsigned __int16)v3 >> 1; i; --i )
  {
    v3 = (unsigned __int16)*v4;
    if ( (unsigned int)v3 < a2 )
      *v4 = *(_WORD *)(a1 + 2 * v3);
    ++v4;
  }
  return v3;
}
