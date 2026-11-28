/*
 * XREFs of _Wcrtomb @ 0x1800FFCF8
 * Callers:
 *     ?do_narrow@?$ctype@_W@std@@MEBAD_WD@Z @ 0x180115830 (-do_narrow@-$ctype@_W@std@@MEBAD_WD@Z.c)
 *     ?do_narrow@?$ctype@_W@std@@MEBAPEB_WPEB_W0DPEAD@Z @ 0x180115890 (-do_narrow@-$ctype@_W@std@@MEBAPEB_WPEB_W0DPEAD@Z.c)
 *     ?do_out@?$codecvt@_WDH@std@@MEBAHAEAHPEB_W1AEAPEB_WPEAD3AEAPEAD@Z @ 0x180115A00 (-do_out@-$codecvt@_WDH@std@@MEBAHAEAHPEB_W1AEAPEB_WPEAD3AEAPEAD@Z.c)
 *     ?do_unshift@?$codecvt@GDH@std@@MEBAHAEAHPEAD1AEAPEAD@Z @ 0x180117440 (-do_unshift@-$codecvt@GDH@std@@MEBAHAEAHPEAD1AEAPEAD@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Wcrtomb(char *s, wchar_t wchar, int *pst, const _Cvtvec *ploc)
{
  bool v4; // zf
  int result; // eax
  wchar_t WideCharStr; // [rsp+40h] [rbp-18h] BYREF
  int defused[4]; // [rsp+48h] [rbp-10h] BYREF

  v4 = ploc->_Isclocale == 0;
  WideCharStr = wchar;
  if ( !v4 )
  {
    if ( wchar <= 0xFFu )
    {
      *s = wchar;
      return 1;
    }
    goto LABEL_6;
  }
  defused[0] = 0;
  result = WideCharToMultiByte(ploc->_Page, 0, &WideCharStr, 1, s, ploc->_Mbcurmax, 0LL, defused);
  if ( !result || defused[0] )
  {
LABEL_6:
    *_errno() = 42;
    return -1;
  }
  return result;
}
