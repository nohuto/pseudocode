/*
 * XREFs of ?lower_bound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800737D4
 * Callers:
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@@std@@QEAAAEAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180073524 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@EU-$less@V-$basic_string@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18007369C (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@EU-$.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::lower_bound(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rbx
  __int64 *v6; // rcx
  _QWORD *v8; // rdx
  _WORD *v9; // r9
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r8
  bool i; // zf
  int v13; // eax
  int v14; // edx

  v3 = (__int64 *)*a1;
  v6 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v6 + 25) )
  {
    v8 = v6 + 4;
    if ( *(_QWORD *)(a3 + 24) < 8uLL )
      v9 = (_WORD *)a3;
    else
      v9 = *(_WORD **)a3;
    v10 = v6[6];
    v11 = *(_QWORD *)(a3 + 16);
    if ( v10 < v11 )
      v11 = v6[6];
    if ( (unsigned __int64)v6[7] >= 8 )
      v8 = (_QWORD *)*v8;
    for ( i = v11 == 0; ; i = v11 == 0 )
    {
      if ( i )
      {
        v13 = 0;
        goto LABEL_17;
      }
      if ( *(_WORD *)v8 != *v9 )
        break;
      v8 = (_QWORD *)((char *)v8 + 2);
      ++v9;
      --v11;
    }
    v13 = *(_WORD *)v8 < *v9 ? -1 : 1;
LABEL_17:
    v14 = v13;
    if ( !v13 )
    {
      if ( v10 < *(_QWORD *)(a3 + 16) )
        goto LABEL_23;
      if ( v10 == *(_QWORD *)(a3 + 16) )
        goto LABEL_22;
      v14 = 1;
    }
    if ( v14 < 0 )
    {
LABEL_23:
      v6 = (__int64 *)v6[2];
    }
    else
    {
LABEL_22:
      v3 = v6;
      v6 = (__int64 *)*v6;
    }
  }
  *a2 = v3;
  return a2;
}
