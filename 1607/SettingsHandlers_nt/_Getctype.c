/*
 * XREFs of _Getctype @ 0x18001D6A4
 * Callers:
 *     ?_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x180021130 (-_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ?_Getcat@?$ctype@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1800268D0 (-_Getcat@-$ctype@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18002C67C (-_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ?_Makewloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18002D354 (-_Makewloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ?_Getctype@_Locinfo@std@@QEBA?AU_Ctypevec@@XZ @ 0x18012ECC4 (-_Getctype@_Locinfo@std@@QEBA-AU_Ctypevec@@XZ.c)
 * Callees:
 *     _GetLocaleName @ 0x18001DFE4 (_GetLocaleName.c)
 */

_Ctypevec *__cdecl Getctype(_Ctypevec *__return_ptr retstr)
{
  const __int16 *v2; // rax
  const unsigned __int16 *v3; // rax
  __int16 *Table; // rcx
  __int64 v5; // rdx
  __int128 v6; // xmm1
  const __int16 *v7; // rax

  retstr->_Page = *(_DWORD *)(___lc_handle_func() + 4);
  *(&retstr->_Page + 1) = ___lc_codepage_func();
  v2 = (const __int16 *)calloc(0x100uLL, 2uLL);
  retstr->_Table = v2;
  if ( v2 )
  {
    v3 = __pctype_func();
    Table = (__int16 *)retstr->_Table;
    v5 = 4LL;
    do
    {
      *(_OWORD *)Table = *(_OWORD *)v3;
      *((_OWORD *)Table + 1) = *((_OWORD *)v3 + 1);
      *((_OWORD *)Table + 2) = *((_OWORD *)v3 + 2);
      *((_OWORD *)Table + 3) = *((_OWORD *)v3 + 3);
      *((_OWORD *)Table + 4) = *((_OWORD *)v3 + 4);
      *((_OWORD *)Table + 5) = *((_OWORD *)v3 + 5);
      *((_OWORD *)Table + 6) = *((_OWORD *)v3 + 6);
      Table += 64;
      v6 = *((_OWORD *)v3 + 7);
      v3 += 64;
      *((_OWORD *)Table - 1) = v6;
      --v5;
    }
    while ( v5 );
    retstr->_Delfl = 1;
  }
  else
  {
    v7 = (const __int16 *)__pctype_func();
    retstr->_Delfl = 0;
    retstr->_Table = v7;
  }
  retstr->_LocaleName = (wchar_t *)GetLocaleName(1LL);
  return retstr;
}
