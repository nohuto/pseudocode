/*
 * XREFs of IsCharUpperW @ 0x1800ACC30
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x180047EB0 (GetStringTypeW.c)
 *     IsCharUpperA @ 0x1800ACE30 (IsCharUpperA.c)
 */

BOOL __stdcall IsCharUpperW(WCHAR ch)
{
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+38h] [rbp+10h] BYREF

  SrcStr = ch;
  if ( GetStringTypeW(1u, &SrcStr, 1, &CharType) )
    return CharType & 1;
  if ( SrcStr > 0xFFu )
    return 0;
  return IsCharUpperA(SrcStr);
}
