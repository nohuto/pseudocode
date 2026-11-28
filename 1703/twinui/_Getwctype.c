/*
 * XREFs of _Getwctype @ 0x1800FFF50
 * Callers:
 *     ?do_is@?$ctype@_W@std@@MEBA_NF_W@Z @ 0x180115750 (-do_is@-$ctype@_W@std@@MEBA_NF_W@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Getwctype(wchar_t _Ch, const _Ctypevec *_Ctype)
{
  BOOL StringTypeW; // eax
  wchar_t SrcStr; // [rsp+30h] [rbp+8h] BYREF
  __int16 _Mask; // [rsp+40h] [rbp+18h] BYREF

  SrcStr = _Ch;
  StringTypeW = GetStringTypeW(1u, &SrcStr, 1, (LPWORD)&_Mask);
  return StringTypeW ? (unsigned __int16)_Mask : 0;
}
