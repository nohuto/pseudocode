/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18002F260
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x1800453F0 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x1800827D0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800827D0.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x1800FE834 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800FE834.c)
 * Callees:
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18002F364 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180030EE8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18004E160 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180089C88 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *Src, __int64 a2, _QWORD *a3, unsigned __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r14
  _QWORD *v7; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbp
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  bool v16; // cf
  _QWORD *v17; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rcx

  v5 = a3[2];
  v6 = a4;
  v7 = a3;
  if ( v5 < a4 )
    std::_Xout_of_range("invalid string position");
  v9 = a5;
  v10 = v5 - a4;
  v11 = Src[2];
  if ( v10 < a5 )
    v9 = v10;
  if ( -1 - v11 <= v9 )
    JsonThrowLengthError("string too long");
  if ( v9 )
  {
    v12 = v11 + v9;
    if ( (unsigned __int8)std::wstring::_Grow(Src) )
    {
      if ( Src[3] >= 8uLL )
        v13 = (_QWORD *)*Src;
      else
        v13 = Src;
      if ( Src[3] >= 8uLL )
        v14 = (_QWORD *)*Src;
      else
        v14 = Src;
      std::char_traits<unsigned short>::move((char *)v14 + 2 * v9, v13, Src[2]);
      if ( Src == v7 )
      {
        if ( v6 )
          v6 += v9;
        if ( Src[3] < 8uLL )
          v19 = Src;
        else
          v19 = (_QWORD *)*Src;
        if ( Src[3] < 8uLL )
          v20 = Src;
        else
          v20 = (_QWORD *)*Src;
        std::char_traits<unsigned short>::move(v20, (char *)v19 + 2 * v6, v9);
      }
      else
      {
        if ( v7[3] >= 8uLL )
          v7 = (_QWORD *)*v7;
        if ( Src[3] >= 8uLL )
          v15 = (_QWORD *)*Src;
        else
          v15 = Src;
        std::char_traits<unsigned short>::copy(v15, (char *)v7 + 2 * v6, v9);
      }
      v16 = Src[3] < 8uLL;
      Src[2] = v12;
      if ( v16 )
        v17 = Src;
      else
        v17 = (_QWORD *)*Src;
      *((_WORD *)v17 + v12) = 0;
    }
  }
  return Src;
}
