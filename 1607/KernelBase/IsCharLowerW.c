/*
 * XREFs of IsCharLowerW @ 0x180001C90
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x180051560 (GetStringTypeW.c)
 *     IsCharLowerA @ 0x18009B630 (IsCharLowerA.c)
 */

BOOL __stdcall IsCharLowerW(WCHAR ch)
{
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+38h] [rbp+10h] BYREF

  SrcStr = ch;
  if ( GetStringTypeW(1u, &SrcStr, 1, &CharType) )
    return ((unsigned __int8)CharType >> 1) & 1;
  if ( SrcStr > 0xFFu )
    return 0;
  return IsCharLowerA(SrcStr);
}
