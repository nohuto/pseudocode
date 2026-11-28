/*
 * XREFs of IsCharLowerW @ 0x180003EC0
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x180047EB0 (GetStringTypeW.c)
 *     IsCharLowerA @ 0x1800ACDB0 (IsCharLowerA.c)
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
