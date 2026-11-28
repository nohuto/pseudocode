/*
 * XREFs of _FindStringDifference @ 0x18035EBE0
 * Callers:
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x180361FEC (-_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindStringDifference(unsigned __int16 *a1, _WORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 result; // rax

  while ( 1 )
  {
    result = *a1;
    if ( !(_WORD)result || !*a2 || (_WORD)result != *a2 )
      break;
    ++a1;
    ++a2;
  }
  *a3 = a1;
  *a4 = a2;
  return result;
}
