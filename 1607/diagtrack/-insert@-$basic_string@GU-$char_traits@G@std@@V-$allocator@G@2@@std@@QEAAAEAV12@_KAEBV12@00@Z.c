/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18008C038
 * Callers:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18002E9F4 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180089568 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180089568.c)
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z @ 0x1800A1DE8 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x1800A8AE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800A8AE0.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18002DC84 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180047A78 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18004AAD8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 */

const void **__fastcall std::wstring::insert(
        const void **a1,
        __int64 a2,
        const void **a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r14
  const void **v7; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  char *v11; // rcx
  char *v12; // rbp
  const void *v13; // rdx
  const void **v14; // rax
  const void **v15; // rax
  void *v16; // rcx
  void *v17; // rcx
  const void **v18; // rax

  v5 = (unsigned __int64)a3[2];
  v6 = a4;
  v7 = a3;
  if ( v5 < a4 )
  {
    std::_Xout_of_range("invalid string position");
    JUMPOUT(0x18008C183LL);
  }
  v9 = a5;
  v10 = v5 - a4;
  v11 = (char *)a1[2];
  if ( v10 < a5 )
    v9 = v10;
  if ( -1 - (__int64)v11 <= v9 )
    std::_Xlength_error("string too long");
  if ( v9 )
  {
    v12 = &v11[v9];
    if ( std::wstring::_Grow((__int64)a1, (unsigned __int64)&v11[v9], 0) )
    {
      if ( (unsigned __int64)a1[3] < 8 )
        v13 = a1;
      else
        v13 = *a1;
      if ( (unsigned __int64)a1[3] < 8 )
        v14 = a1;
      else
        v14 = (const void **)*a1;
      std::char_traits<unsigned short>::move((char *)v14 + 2 * v9, v13, (__int64)a1[2]);
      if ( a1 == v7 )
      {
        if ( v6 )
          v6 += v9;
        if ( (unsigned __int64)a1[3] < 8 )
          v15 = a1;
        else
          v15 = (const void **)*a1;
        if ( (unsigned __int64)a1[3] < 8 )
          v16 = a1;
        else
          v16 = (void *)*a1;
        std::char_traits<unsigned short>::move(v16, (char *)v15 + 2 * v6, v9);
      }
      else
      {
        if ( (unsigned __int64)v7[3] >= 8 )
          v7 = (const void **)*v7;
        if ( (unsigned __int64)a1[3] < 8 )
          v17 = a1;
        else
          v17 = (void *)*a1;
        std::char_traits<unsigned short>::copy(v17, (char *)v7 + 2 * v6, v9);
      }
      a1[2] = v12;
      if ( (unsigned __int64)a1[3] < 8 )
        v18 = a1;
      else
        v18 = (const void **)*a1;
      *((_WORD *)v18 + (_QWORD)v12) = 0;
    }
  }
  return a1;
}
