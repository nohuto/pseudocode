/*
 * XREFs of _Mbrtowc @ 0x18001D8C4
 * Callers:
 *     ??$_Getvals@G@?$_Mpunct@G@std@@IEAAXGPEBUlconv@@@Z @ 0x180023AB4 (--$_Getvals@G@-$_Mpunct@G@std@@IEAAXGPEBUlconv@@@Z.c)
 *     ??$_Maklocstr@_W@std@@YAPEA_WPEBDPEA_WAEBU_Cvtvec@@@Z @ 0x180023FA4 (--$_Maklocstr@_W@std@@YAPEA_WPEBDPEA_WAEBU_Cvtvec@@@Z.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18002C014 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     ?do_in@?$codecvt@_WDH@std@@MEBAHAEAHPEBD1AEAPEBDPEA_W3AEAPEA_W@Z @ 0x1800332B0 (-do_in@-$codecvt@_WDH@std@@MEBAHAEAHPEBD1AEAPEBDPEA_W3AEAPEA_W@Z.c)
 *     ?do_length@?$codecvt@_WDH@std@@MEBAHAEAHPEBD1_K@Z @ 0x180033410 (-do_length@-$codecvt@_WDH@std@@MEBAHAEAHPEBD1_K@Z.c)
 *     ?do_widen@?$ctype@_W@std@@MEBAPEBDPEBD0PEA_W@Z @ 0x180035160 (-do_widen@-$ctype@_W@std@@MEBAPEBDPEBD0PEA_W@Z.c)
 *     ?do_widen@?$ctype@_W@std@@MEBA_WD@Z @ 0x180035200 (-do_widen@-$ctype@_W@std@@MEBA_WD@Z.c)
 *     ?_Dowiden@?$ctype@G@std@@IEBAGD@Z @ 0x18012E518 (-_Dowiden@-$ctype@G@std@@IEBAGD@Z.c)
 *     ??$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z @ 0x18025C3FC (--$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z.c)
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z @ 0x18025C48C (--$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z.c)
 *     ?do_in@?$codecvt@GDH@std@@MEBAHAEAHPEBD1AEAPEBDPEAG3AEAPEAG@Z @ 0x180274B80 (-do_in@-$codecvt@GDH@std@@MEBAHAEAHPEBD1AEAPEBDPEAG3AEAPEAG@Z.c)
 *     ?do_length@?$codecvt@GDH@std@@MEBAHAEAHPEBD1_K@Z @ 0x180274DD0 (-do_length@-$codecvt@GDH@std@@MEBAHAEAHPEBD1_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _Getcvt @ 0x18001D56C (_Getcvt.c)
 */

int __cdecl Mbrtowc(wchar_t *a1, const char *a2, size_t a3, mbstate_t *a4, const _Cvtvec *a5)
{
  const _Cvtvec *v5; // rbx
  _Cvtvec *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  size_t Isclocale; // rcx
  _Cvtvec v15; // [rsp+30h] [rbp-98h] BYREF
  _OWORD v16[3]; // [rsp+60h] [rbp-68h] BYREF

  v5 = a5;
  if ( !a2 || !a3 )
    return 0;
  if ( !*a2 )
  {
    if ( a1 )
      *a1 = 0;
    return 0;
  }
  if ( !a5 )
  {
    v11 = Getcvt(&v15);
    v5 = (const _Cvtvec *)v16;
    v12 = *(_OWORD *)&v11->_Isleadbyte[4];
    v16[0] = *(_OWORD *)&v11->_Page;
    v13 = *(_OWORD *)&v11->_Isleadbyte[20];
    v16[1] = v12;
    v16[2] = v13;
  }
  if ( *(_DWORD *)v5->_Isleadbyte )
  {
    if ( a1 )
      *a1 = *(unsigned __int8 *)a2;
    return 1;
  }
  if ( a4->_Wchar )
  {
    BYTE1(a4->_Wchar) = *a2;
    if ( v5->_Isclocale > 1u && MultiByteToWideChar(v5->_Mbcurmax, 9u, (LPCCH)a4, 2, (LPWSTR)a1, a1 != 0LL) )
    {
      a4->_Wchar = 0;
      return v5->_Isclocale;
    }
    goto LABEL_18;
  }
  if ( ((unsigned __int8)(1 << (*a2 & 7)) & v5->_Isleadbyte[((unsigned __int64)*(unsigned __int8 *)a2 >> 3) + 4]) == 0 )
  {
    if ( MultiByteToWideChar(v5->_Mbcurmax, 9u, a2, 1, (LPWSTR)a1, a1 != 0LL) )
      return 1;
    goto LABEL_19;
  }
  Isclocale = (unsigned int)v5->_Isclocale;
  if ( a3 >= Isclocale )
  {
    if ( (unsigned int)Isclocale > 1 && MultiByteToWideChar(v5->_Mbcurmax, 9u, a2, Isclocale, (LPWSTR)a1, a1 != 0LL)
      || a2[1] )
    {
      return v5->_Isclocale;
    }
LABEL_18:
    a4->_Wchar = 0;
LABEL_19:
    *_errno() = 42;
    return -1;
  }
  LOBYTE(a4->_Wchar) = *a2;
  return -2;
}
