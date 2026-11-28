/*
 * XREFs of ?do_widen@?$ctype@_W@std@@MEBA_WD@Z @ 0x180117590
 * Callers:
 *     <none>
 * Callees:
 *     _Mbrtowc @ 0x1800FFD78 (_Mbrtowc.c)
 */

__int64 __fastcall std::ctype<wchar_t>::do_widen(std::ctype<wchar_t> *this, char _Byte)
{
  int v2; // eax
  wchar_t v3; // cx
  wchar_t v5; // [rsp+40h] [rbp+8h] BYREF
  char v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0;
  v6 = _Byte;
  v2 = Mbrtowc(&v5, &v6, 1uLL, &v7, &this->_Cvt);
  v3 = v5;
  if ( v2 < 0 )
    return (wchar_t)-1;
  return v3;
}
