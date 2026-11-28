/*
 * XREFs of _Towlower @ 0x1800FFFB4
 * Callers:
 *     ?do_tolower@?$ctype@_W@std@@MEBAPEB_WPEA_WPEB_W@Z @ 0x1801170A0 (-do_tolower@-$ctype@_W@std@@MEBAPEB_WPEA_WPEB_W@Z.c)
 *     ?do_tolower@?$ctype@_W@std@@MEBA_W_W@Z @ 0x180117110 (-do_tolower@-$ctype@_W@std@@MEBA_W_W@Z.c)
 * Callees:
 *     _GetLocaleHandleByColl @ 0x1801001D4 (_GetLocaleHandleByColl.c)
 *     __crtLCMapStringW_Stub @ 0x1801002A8 (__crtLCMapStringW_Stub.c)
 */

__int64 __fastcall Towlower(wchar_t _Ch, const _Ctypevec *_Ctype)
{
  void *LocaleHandleByColl; // rax
  wchar_t v4; // cx
  int v5; // eax
  wchar_t _LpSrcStr; // [rsp+50h] [rbp+8h] BYREF
  wchar_t _Res; // [rsp+60h] [rbp+18h] BYREF

  _LpSrcStr = _Ch;
  _Res = _Ch;
  LocaleHandleByColl = GetLocaleHandleByColl(_Ctype);
  if ( _LpSrcStr == 0xFFFF )
    return _Res;
  if ( !LocaleHandleByColl && _LpSrcStr < 0x100u )
  {
    if ( (unsigned __int16)(_LpSrcStr - 65) <= 0x19u )
      return (wchar_t)(_LpSrcStr + 32);
    return _Res;
  }
  v5 = _crtLCMapStringW_Stub(LocaleHandleByColl, 0x100u, &_LpSrcStr, 1, &_Res, 1, _Ctype->_Page);
  v4 = _Res;
  if ( !v5 )
    return _LpSrcStr;
  return v4;
}
