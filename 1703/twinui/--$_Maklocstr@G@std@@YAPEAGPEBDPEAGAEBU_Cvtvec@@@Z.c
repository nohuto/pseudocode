/*
 * XREFs of ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z @ 0x18010600C
 * Callers:
 *     ??$_Getvals@G@?$_Mpunct@G@std@@IEAAXGPEBUlconv@@@Z @ 0x180105B40 (--$_Getvals@G@-$_Mpunct@G@std@@IEAAXGPEBUlconv@@@Z.c)
 *     ??$_Getvals@G@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@IEAAXGAEBV_Locinfo@1@@Z @ 0x180105C30 (--$_Getvals@G@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@IEAAXGAEBV_L.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18010E19C (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180276894 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     _Mbrtowc @ 0x1800FFD78 (_Mbrtowc.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800FFF48 (--_U@YAPEAX_K@Z.c)
 */

wchar_t *__fastcall std::_Maklocstr<unsigned short>(const char *_Ptr, wchar_t *__formal, _Cvtvec *_Cvt)
{
  __int64 v4; // rbx
  const char *v5; // rsi
  bool v6; // zf
  unsigned __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  const char *v10; // r14
  int v11; // eax
  unsigned __int64 v12; // rdi
  size_t v13; // rax
  wchar_t *v14; // rbp
  wchar_t *i; // r14
  int v16; // eax
  wchar_t *result; // rax
  int _Mbst2[18]; // [rsp+30h] [rbp-48h] BYREF
  wchar_t _Wc; // [rsp+80h] [rbp+8h] BYREF
  int _Mbst1; // [rsp+98h] [rbp+20h] BYREF

  _Mbst1 = 0;
  v4 = -1LL;
  v5 = _Ptr;
  do
    ++v4;
  while ( _Ptr[v4] );
  v6 = v4 == -1;
  v7 = v4 + 1;
  v8 = 0LL;
  v9 = v7;
  v10 = _Ptr;
  if ( !v6 )
  {
    do
    {
      v11 = Mbrtowc(&_Wc, v10, v9, &_Mbst1, _Cvt);
      if ( v11 <= 0 )
        break;
      ++v8;
      v10 += v11;
      v9 -= v11;
    }
    while ( v9 );
  }
  v12 = v8 + 1;
  v13 = 2 * v12;
  if ( !is_mul_ok(v12, 2uLL) )
    v13 = -1LL;
  _Mbst2[0] = 0;
  v14 = (wchar_t *)operator new[](v13);
  for ( i = v14; v12; --v12 )
  {
    v16 = Mbrtowc(i, v5, v7, _Mbst2, _Cvt);
    if ( v16 <= 0 )
      break;
    ++i;
    v5 += v16;
  }
  result = v14;
  *i = 0;
  return result;
}
