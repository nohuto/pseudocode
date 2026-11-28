/*
 * XREFs of _Wcsxfrm @ 0x18011DCF0
 * Callers:
 *     ?do_transform@?$collate@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x1801172D0 (-do_transform@-$collate@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 * Callees:
 *     _GetLocaleHandleByColl @ 0x1801001D4 (_GetLocaleHandleByColl.c)
 *     _GetLocaleHandleById @ 0x1801001D8 (_GetLocaleHandleById.c)
 *     __crtLCMapStringW_Stub @ 0x1801002A8 (__crtLCMapStringW_Stub.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

__int64 __fastcall Wcsxfrm(
        wchar_t *_string1,
        wchar_t *_end1,
        const wchar_t *_string2,
        const wchar_t *_end2,
        _Ctypevec *ploc)
{
  size_t _CchDest; // r14
  __int64 v7; // rdi
  size_t v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned __int64 LocaleHandleByColl; // rax
  void *v12; // r15
  wchar_t *_LpDestStr; // rbp
  unsigned int _Code_page; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax

  _CchDest = _end1 - _string1;
  v7 = -1LL;
  v8 = _end2 - _string2;
  v9 = 0LL;
  if ( ploc )
    LocaleHandleByColl = GetLocaleHandleByColl(ploc);
  else
    LocaleHandleByColl = GetLocaleHandleById(1u);
  v12 = (void *)LocaleHandleByColl;
  if ( LocaleHandleByColl )
  {
    _LpDestStr = (wchar_t *)malloc(_CchDest);
    if ( _LpDestStr )
    {
      _Code_page = ___lc_collate_cp_func();
      v15 = _crtLCMapStringW_Stub(v12, 0x400u, _string2, v8, _LpDestStr, _CchDest, _Code_page);
      v7 = v15;
      if ( v15 )
      {
        do
        {
          _string1[v9] = *((unsigned __int8 *)_LpDestStr + v9);
          ++v9;
        }
        while ( v9 < v15 );
      }
      else
      {
        v16 = ___lc_collate_cp_func();
        v17 = _crtLCMapStringW_Stub(v12, 0x400u, _string2, v8, 0LL, 0, v16);
        v7 = v17;
        if ( !v17 )
          v7 = 0x7FFFFFFFLL;
      }
      free(_LpDestStr);
    }
  }
  else
  {
    if ( v8 <= _CchDest )
      memcpy_0(_string1, _string2, 2 * v8);
    return v8;
  }
  return v7;
}
