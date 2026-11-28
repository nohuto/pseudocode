/*
 * XREFs of ?push_back@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@2@@Z @ 0x18021D434
 * Callers:
 *     ??$_Copy_impl@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@0@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@0@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18020CE38 (--$_Copy_impl@V-$_Tree_unchecked_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basi.c)
 * Callees:
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z @ 0x180213958 (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@IEAAX_K@Z @ 0x18021C4A4 (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadial.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::push_back(
        __int64 *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Reserve(a1);
    v7 = (_QWORD *)a1[1];
    if ( v7 )
    {
      v8 = a2;
      goto LABEL_11;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)(((__int64)a2 - *a1) * (__int128)0x7878787878787879LL) >> 64) >> 63;
    v6 = ((__int64)a2 - *a1) / 136;
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Reserve(a1);
    v7 = (_QWORD *)a1[1];
    if ( v7 )
    {
      v8 = (_QWORD *)(*a1 + 136 * v6);
LABEL_11:
      result = (unsigned __int64)std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
                                   v7,
                                   v8);
    }
  }
  a1[1] += 136LL;
  return result;
}
