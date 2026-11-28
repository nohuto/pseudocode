/*
 * XREFs of ??$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z @ 0x18026F004
 * Callers:
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180276894 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     _Mbrtowc @ 0x1800FFD78 (_Mbrtowc.c)
 */

__int64 __fastcall std::_Maklocchr<unsigned short>(char _Byte, wchar_t *__formal, _Cvtvec *_Cvt)
{
  int _Mbst1[6]; // [rsp+30h] [rbp-18h] BYREF
  char v5; // [rsp+50h] [rbp+8h] BYREF
  wchar_t _Wc; // [rsp+68h] [rbp+20h] BYREF

  v5 = _Byte;
  _Wc = 0;
  _Mbst1[0] = 0;
  Mbrtowc(&_Wc, &v5, 1uLL, _Mbst1, _Cvt);
  return _Wc;
}
