/*
 * XREFs of ?_Lbound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@PEAX@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180022408
 * Callers:
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180022354 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$a.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>,0>>::_Lbound(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v2; // r11
  __int64 *v4; // rcx
  _QWORD *v6; // rdx
  _WORD *v7; // r9
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r8
  bool i; // zf
  int v11; // eax
  int v12; // edx

  v2 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v4 + 25) )
  {
    v6 = v4 + 4;
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v7 = (_WORD *)a2;
    else
      v7 = *(_WORD **)a2;
    v8 = v4[6];
    v9 = *(_QWORD *)(a2 + 16);
    if ( v8 < v9 )
      v9 = v4[6];
    if ( (unsigned __int64)v4[7] >= 8 )
      v6 = (_QWORD *)*v6;
    for ( i = v9 == 0; !i; i = v9 == 0 )
    {
      if ( *(_WORD *)v6 != *v7 )
      {
        v11 = *(_WORD *)v6 < *v7 ? -1 : 1;
        goto LABEL_15;
      }
      v6 = (_QWORD *)((char *)v6 + 2);
      ++v7;
      --v9;
    }
    v11 = 0;
LABEL_15:
    v12 = v11;
    if ( v11 )
      goto LABEL_16;
    if ( v8 == *(_QWORD *)(a2 + 16) )
    {
LABEL_17:
      v2 = v4;
      v4 = (__int64 *)*v4;
    }
    else
    {
      if ( v8 < *(_QWORD *)(a2 + 16) )
        goto LABEL_23;
      v12 = 1;
LABEL_16:
      if ( v12 >= 0 )
        goto LABEL_17;
LABEL_23:
      v4 = (__int64 *)v4[2];
    }
  }
  return v2;
}
