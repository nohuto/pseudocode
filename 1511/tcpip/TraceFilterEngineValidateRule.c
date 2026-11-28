/*
 * XREFs of TraceFilterEngineValidateRule @ 0x1C018607C
 * Callers:
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C0185EE8 (TraceFilterEngineStoreFilterRulesInternal.c)
 * Callees:
 *     <none>
 */

char __fastcall TraceFilterEngineValidateRule(char *a1, unsigned int a2)
{
  unsigned __int64 v3; // r8
  unsigned __int8 v4; // dl
  unsigned __int8 v5; // cl
  char result; // al

  if ( a2 < 4 )
    return 0;
  v3 = *((unsigned __int16 *)a1 + 1);
  if ( v3 > (unsigned __int64)a2 - 4 )
    return 0;
  v4 = *a1;
  if ( (unsigned __int8)*a1 >= 0x1Cu )
    return 0;
  v5 = a1[1];
  if ( v5 > 6u && (unsigned __int8)(v5 + 125) > 3u )
    return 0;
  if ( ((v5 - 6) & 0x7F) == 0 && (_DWORD)v3 != 8 )
    return 0;
  result = 0;
  if ( ((v5 - 5) & 0x7F) == 0 )
  {
    if ( (unsigned int)v3 >= 2 )
    {
      if ( (_DWORD)v3 == 2 && *((_WORD *)a1 + 2) )
        return result;
      goto LABEL_13;
    }
    return 0;
  }
LABEL_13:
  if ( (unsigned __int8)(v4 - 18) > 1u || (unsigned int)v3 >= 5 )
    return 1;
  return result;
}
