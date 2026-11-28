/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18002E9F4
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x18004F4AC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004F4AC.c)
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE20C (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18002DC84 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x18002DD00 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180047A78 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18004AAD8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18008C038 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 */

__int64 __fastcall std::wstring::insert(_QWORD *a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  int v7; // edx
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rbp
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v16; // rax

  if ( std::wstring::_Inside(a1, a3) )
  {
    if ( a1[3] < 8uLL )
      v16 = a1;
    else
      v16 = (_QWORD *)*a1;
    return std::wstring::insert((_DWORD)a1, v7, (_DWORD)a1, (__int64)(a3 - (_QWORD)v16) >> 1, v8);
  }
  else
  {
    v9 = a1[2];
    if ( -1 - v9 <= v8 )
      std::_Xlength_error("string too long");
    if ( v8 )
    {
      v10 = v9 + v8;
      if ( std::wstring::_Grow((__int64)a1, v9 + v8, 0) )
      {
        if ( a1[3] >= 8uLL )
          v11 = (_QWORD *)*a1;
        else
          v11 = a1;
        if ( a1[3] >= 8uLL )
          v12 = (_QWORD *)*a1;
        else
          v12 = a1;
        std::char_traits<unsigned short>::move((char *)v12 + 2 * a4, v11, a1[2]);
        if ( a1[3] >= 8uLL )
          v13 = (_QWORD *)*a1;
        else
          v13 = a1;
        std::char_traits<unsigned short>::copy(v13, a3, a4);
        a1[2] = v10;
        if ( a1[3] < 8uLL )
          v14 = a1;
        else
          v14 = (_QWORD *)*a1;
        *((_WORD *)v14 + v10) = 0;
      }
    }
    return (__int64)a1;
  }
}
