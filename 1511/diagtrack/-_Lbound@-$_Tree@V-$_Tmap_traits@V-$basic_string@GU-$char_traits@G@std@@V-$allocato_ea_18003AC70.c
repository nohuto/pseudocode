/*
 * XREFs of ?_Lbound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@PEAX@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18003AC70
 * Callers:
 *     ?SetTransitionFilters@CTransition@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x180039548 (-SetTransitionFilters@CTransition@Diagnostics@Microsoft@@QEAAXAEBV-$vector@U-$pair@_NV-$shared_p.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IFilter>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>,0>>::_Lbound(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v2; // r11
  __int64 *v4; // rcx
  _QWORD *v5; // rdx
  _WORD *v6; // r9
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  bool i; // zf
  int v10; // eax
  int v11; // edx

  v2 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v4 + 25) )
  {
    v5 = v4 + 4;
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v6 = (_WORD *)a2;
    else
      v6 = *(_WORD **)a2;
    v7 = v4[6];
    v8 = *(_QWORD *)(a2 + 16);
    if ( v7 < v8 )
      v8 = v4[6];
    if ( (unsigned __int64)v4[7] >= 8 )
      v5 = (_QWORD *)*v5;
    for ( i = v8 == 0; !i; i = v8 == 0 )
    {
      if ( *(_WORD *)v5 != *v6 )
      {
        v10 = *(_WORD *)v5 < *v6 ? -1 : 1;
        goto LABEL_17;
      }
      v5 = (_QWORD *)((char *)v5 + 2);
      ++v6;
      --v8;
    }
    v10 = 0;
LABEL_17:
    v11 = v10;
    if ( v10 )
    {
LABEL_18:
      if ( v11 >= 0 )
        goto LABEL_4;
LABEL_19:
      v4 = (__int64 *)v4[2];
    }
    else
    {
      if ( v7 < *(_QWORD *)(a2 + 16) )
        goto LABEL_19;
      if ( v7 != *(_QWORD *)(a2 + 16) )
      {
        v11 = 1;
        goto LABEL_18;
      }
LABEL_4:
      v2 = v4;
      v4 = (__int64 *)*v4;
    }
  }
  return v2;
}
