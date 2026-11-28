/*
 * XREFs of ??$_Rotate@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@_JU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@00PEA_J0@Z @ 0x18020F210
 * Callers:
 *     ??$_Insert@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18020D0D8 (--$_Insert@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x18006E544 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     ?swap@RadialControllerActionsCache@Input@Data@Windows@@QEAAXAEAU1234@@Z @ 0x18021D708 (-swap@RadialControllerActionsCache@Input@Data@Windows@@QEAAXAEAU1234@@Z.c)
 */

void __fastcall std::_Rotate<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,__int64,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        __int64 *a1,
        __int64 a2,
        char *a3)
{
  __int64 v3; // rbp
  __int64 v5; // r9
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 *v11; // rdi
  __int64 *v12; // rbx
  __int64 *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax

  v3 = (a2 - (__int64)a1) >> 7;
  v5 = (a3 - (char *)a1) >> 7;
  v7 = v5;
  v8 = v3;
  if ( v3 )
  {
    do
    {
      v9 = v7;
      v7 = v8;
      v8 = v9 % v8;
    }
    while ( v8 );
    if ( v7 < v5 && v7 > 0 )
    {
      v10 = v3 << 7;
      v11 = &a1[16 * v7];
      do
      {
        v12 = (__int64 *)((char *)v11 + v10);
        v13 = v11;
        if ( (char *)v11 + v10 == a3 )
          v12 = a1;
        do
        {
          if ( v13 != v12 )
          {
            std::wstring::_Swap_bx((char *)v13, v12);
            v14 = v13[2];
            v13[2] = v12[2];
            v12[2] = v14;
            v15 = v13[3];
            v13[3] = v12[3];
            v12[3] = v15;
            Windows::Data::Input::RadialControllerActionsCache::swap(
              (Windows::Data::Input::RadialControllerActionsCache *)(v13 + 4),
              (struct Windows::Data::Input::RadialControllerActionsCache *)(v12 + 4));
          }
          v13 = v12;
          v16 = (a3 - (char *)v12) >> 7;
          if ( v3 >= v16 )
            v12 = &a1[16 * (v3 - v16)];
          else
            v12 = (__int64 *)((char *)v12 + v10);
        }
        while ( v12 != v11 );
        --v7;
        v11 -= 16;
      }
      while ( v7 > 0 );
    }
  }
}
