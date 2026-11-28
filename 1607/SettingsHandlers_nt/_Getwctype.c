/*
 * XREFs of _Getwctype @ 0x18001DBD0
 * Callers:
 *     ?do_is@?$ctype@_W@std@@MEBA_NF_W@Z @ 0x1800333E0 (-do_is@-$ctype@_W@std@@MEBA_NF_W@Z.c)
 *     ?do_is@?$ctype@G@std@@MEBA_NFG@Z @ 0x1801312D0 (-do_is@-$ctype@G@std@@MEBA_NFG@Z.c)
 * Callees:
 *     <none>
 */

__int16 __cdecl Getwctype(wchar_t a1, const _Ctypevec *a2)
{
  BOOL StringTypeW; // eax
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+40h] [rbp+18h] BYREF

  SrcStr = a1;
  StringTypeW = GetStringTypeW(1u, &SrcStr, 1, &CharType);
  return StringTypeW ? CharType : 0;
}
