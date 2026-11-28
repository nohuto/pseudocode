/*
 * XREFs of ?do_put@?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBUtm@@DD@Z @ 0x180116D10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??$_Copy_impl@PEA_WV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@YA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@0@PEA_W0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180105358 (--$_Copy_impl@PEA_WV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@YA-AV-$ostreambuf_i.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x1801113D8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
std::ostreambuf_iterator<unsigned short> *__fastcall std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        std::ostreambuf_iterator<unsigned short> *result,
        std::ostreambuf_iterator<unsigned short> *_Dest,
        std::ios_base *__formal,
        unsigned __int16 a5,
        const tm *_Pt,
        char _Specifier,
        char _Modifier)
{
  unsigned __int64 i; // rbx
  wchar_t *v12; // rcx
  size_t v13; // rax
  char *v14; // rcx
  char *v15; // rdx
  std::ostreambuf_iterator<unsigned short> v17; // [rsp+48h] [rbp-49h] BYREF
  char v18; // [rsp+58h] [rbp-39h] BYREF
  std::wstring _Str; // [rsp+60h] [rbp-31h] BYREF
  __int128 _Fmt; // [rsp+80h] [rbp-11h] OVERLAPPED BYREF
  __int16 v21; // [rsp+90h] [rbp-1h]

  wcscpy((wchar_t *)&_Fmt + 4, L"!%x");
  v21 = 0;
  *(_QWORD *)&_Fmt = 7LL;
  _Str._Myres = 0LL;
  _Str._Bx._Buf[4] = 0;
  if ( _Modifier )
  {
    WORD6(_Fmt) = _Modifier;
    HIWORD(_Fmt) = _Specifier;
  }
  else
  {
    WORD6(_Fmt) = _Specifier;
  }
  for ( i = 16LL; ; i *= 2LL )
  {
    std::wstring::append((std::wstring *)&_Str._Bx._Alias[8], i, 0);
    v12 = &_Str._Bx._Buf[4];
    if ( (unsigned __int64)_Fmt >= 8 )
      v12 = *(wchar_t **)&_Str._Bx._Alias[8];
    v13 = _Wcsftime(v12, _Str._Myres, (const wchar_t *)&_Fmt + 4, _Pt, this->_Tnames._Timeptr);
    if ( v13 )
      break;
  }
  v14 = &_Str._Bx._Alias[8];
  if ( (unsigned __int64)_Fmt >= 8 )
    v14 = *(char **)&_Str._Bx._Alias[8];
  v15 = &_Str._Bx._Alias[8];
  if ( (unsigned __int64)_Fmt >= 8 )
    v15 = *(char **)&_Str._Bx._Alias[8];
  v17 = *_Dest;
  std::_Copy_impl<wchar_t *,std::ostreambuf_iterator<unsigned short>>(
    (std::ostreambuf_iterator<unsigned short> *)&v18,
    (wchar_t *)v15 + 1,
    (wchar_t *)&v14[2 * v13],
    &v17);
  *result = *_Dest;
  if ( (unsigned __int64)_Fmt >= 8 )
    operator delete(*(void **)&_Str._Bx._Alias[8]);
  return result;
}
