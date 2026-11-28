/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@0_K@Z @ 0x180046A44
 * Callers:
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x180046960 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006E504 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006E504.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K@Z @ 0x1800464A0 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *Src, __int64 a2, _QWORD *a3, unsigned __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  _QWORD *v7; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbp
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  size_t v15; // rdi
  void *v16; // rcx
  bool v17; // cf
  _QWORD *v18; // rax
  _QWORD *v20; // rdx
  void *v21; // rcx

  v5 = a3[2];
  v7 = a3;
  if ( v5 < a4 )
  {
    std::_Xout_of_range("invalid string position");
    JUMPOUT(0x1800B636FLL);
  }
  v9 = a5;
  v10 = v5 - a4;
  v11 = Src[2];
  if ( v10 < a5 )
    v9 = v10;
  if ( ~v11 <= v9 )
    std::_Xlength_error("string too long");
  v12 = v11 + v9;
  if ( v9 && std::wstring::_Grow((const void **)Src, v11 + v9) )
  {
    if ( Src[3] < 8uLL )
      v13 = Src;
    else
      v13 = (_QWORD *)*Src;
    if ( Src[3] < 8uLL )
      v14 = Src;
    else
      v14 = (_QWORD *)*Src;
    v15 = 2 * v9;
    memmove((char *)v14 + v15, v13, 2LL * Src[2]);
    if ( Src == v7 )
    {
      if ( Src[3] < 8uLL )
        v20 = Src;
      else
        v20 = (_QWORD *)*Src;
      if ( Src[3] < 8uLL )
        v21 = Src;
      else
        v21 = (void *)*Src;
      memmove(v21, v20, v15);
    }
    else
    {
      if ( v7[3] >= 8uLL )
        v7 = (_QWORD *)*v7;
      if ( Src[3] < 8uLL )
        v16 = Src;
      else
        v16 = (void *)*Src;
      memcpy_0(v16, (char *)v7 + 2 * a4, v15);
    }
    v17 = Src[3] < 8uLL;
    Src[2] = v12;
    if ( v17 )
      v18 = Src;
    else
      v18 = (_QWORD *)*Src;
    *((_WORD *)v18 + v12) = 0;
  }
  return Src;
}
