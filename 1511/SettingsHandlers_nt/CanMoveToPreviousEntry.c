/*
 * XREFs of CanMoveToPreviousEntry @ 0x180220248
 * Callers:
 *     CanCheckPreviousEntry @ 0x180220214 (CanCheckPreviousEntry.c)
 *     GetNoDstStart @ 0x180220D70 (GetNoDstStart.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CanMoveToPreviousEntry(__int64 a1)
{
  __int16 v1; // dx
  __int64 result; // rax

  v1 = *(_WORD *)(a1 + 16);
  result = 1LL;
  if ( !v1 || v1 == *(_WORD *)(a1 + 64) )
    return 0LL;
  return result;
}
