/*
 * XREFs of IsCharAlphaW @ 0x180051450
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x180051560 (GetStringTypeW.c)
 */

BOOL __stdcall IsCharAlphaW(WCHAR ch)
{
  BOOL v1; // ebx
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+38h] [rbp+10h] BYREF

  SrcStr = ch;
  v1 = 0;
  if ( !GetStringTypeW(1u, &SrcStr, 1, &CharType) || (CharType & 0x100) == 0 )
    return 0;
  CharType = 0;
  if ( !GetStringTypeW(4u, &SrcStr, 1, &CharType) )
    return 1;
  LOBYTE(v1) = (CharType & 0x30) == 0;
  return v1;
}
