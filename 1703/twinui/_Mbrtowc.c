/*
 * XREFs of _Mbrtowc @ 0x1800FFD78
 * Callers:
 *     ??$_Getvals@G@?$_Mpunct@G@std@@IEAAXGPEBUlconv@@@Z @ 0x180105B40 (--$_Getvals@G@-$_Mpunct@G@std@@IEAAXGPEBUlconv@@@Z.c)
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z @ 0x18010600C (--$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18010E19C (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     ?do_in@?$codecvt@GDH@std@@MEBAHAEAHPEBD1AEAPEBDPEAG3AEAPEAG@Z @ 0x180115640 (-do_in@-$codecvt@GDH@std@@MEBAHAEAHPEBD1AEAPEBDPEAG3AEAPEAG@Z.c)
 *     ?do_length@?$codecvt@GDH@std@@MEBAHAEAHPEBD1_K@Z @ 0x180115780 (-do_length@-$codecvt@GDH@std@@MEBAHAEAHPEBD1_K@Z.c)
 *     ?do_widen@?$ctype@_W@std@@MEBAPEBDPEBD0PEA_W@Z @ 0x1801174F0 (-do_widen@-$ctype@_W@std@@MEBAPEBDPEBD0PEA_W@Z.c)
 *     ?do_widen@?$ctype@_W@std@@MEBA_WD@Z @ 0x180117590 (-do_widen@-$ctype@_W@std@@MEBA_WD@Z.c)
 *     ??$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z @ 0x18026F004 (--$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z.c)
 *     ?_Dowiden@?$ctype@G@std@@IEBAGD@Z @ 0x180275FE0 (-_Dowiden@-$ctype@G@std@@IEBAGD@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _Getcvt @ 0x1800FFC48 (_Getcvt.c)
 */

__int64 __fastcall Mbrtowc(wchar_t *pwc, const char *s, unsigned __int64 n, int *pst, _Cvtvec *ploc)
{
  _Cvtvec *p_cvtvec; // rbx
  _Cvtvec *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  unsigned __int64 Mbcurmax; // rcx
  _Cvtvec result; // [rsp+30h] [rbp-98h] BYREF
  _Cvtvec cvtvec; // [rsp+60h] [rbp-68h] BYREF

  p_cvtvec = ploc;
  if ( !s || !n )
    return 0LL;
  if ( !*s )
  {
    if ( pwc )
      *pwc = 0;
    return 0LL;
  }
  if ( !ploc )
  {
    v11 = Getcvt(&result);
    p_cvtvec = &cvtvec;
    v12 = *(_OWORD *)v11->_Isleadbyte;
    *(_OWORD *)&cvtvec._Hand = *(_OWORD *)&v11->_Hand;
    v13 = *(_OWORD *)&v11->_Isleadbyte[16];
    *(_OWORD *)cvtvec._Isleadbyte = v12;
    *(_OWORD *)&cvtvec._Isleadbyte[16] = v13;
  }
  if ( p_cvtvec->_Isclocale )
  {
    if ( pwc )
      *pwc = *(unsigned __int8 *)s;
    return 1LL;
  }
  if ( *pst )
  {
    *((_BYTE *)pst + 1) = *s;
    if ( p_cvtvec->_Mbcurmax > 1 && MultiByteToWideChar(p_cvtvec->_Page, 9u, (LPCCH)pst, 2, pwc, pwc != 0LL) )
    {
      *pst = 0;
      return p_cvtvec->_Mbcurmax;
    }
    goto LABEL_18;
  }
  if ( ((unsigned __int8)(1 << (*s & 7)) & p_cvtvec->_Isleadbyte[(unsigned __int64)*(unsigned __int8 *)s >> 3]) == 0 )
  {
    if ( MultiByteToWideChar(p_cvtvec->_Page, 9u, s, 1, pwc, pwc != 0LL) )
      return 1LL;
    goto LABEL_19;
  }
  Mbcurmax = p_cvtvec->_Mbcurmax;
  if ( n >= Mbcurmax )
  {
    if ( (unsigned int)Mbcurmax > 1 && MultiByteToWideChar(p_cvtvec->_Page, 9u, s, Mbcurmax, pwc, pwc != 0LL) || s[1] )
      return p_cvtvec->_Mbcurmax;
LABEL_18:
    *pst = 0;
LABEL_19:
    *_errno() = 42;
    return 0xFFFFFFFFLL;
  }
  *(_BYTE *)pst = *s;
  return 4294967294LL;
}
