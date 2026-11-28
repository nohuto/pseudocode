/*
 * XREFs of IsCharUpperW @ 0x18009C820
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x18004F9E0 (GetStringTypeW.c)
 *     IsCharUpperA @ 0x18009CA20 (IsCharUpperA.c)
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
