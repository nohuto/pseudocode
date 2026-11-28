/*
 * XREFs of ??$_Copy_impl@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@0@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@0@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18020CE38
 * Callers:
 *     ?EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x180217674 (-EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180132348 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180215284 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?push_back@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@2@@Z @ 0x18021D434 (-push_back@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadia.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::_Copy_impl<std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>>,std::back_insert_iterator<std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rsi
  void *v9[4]; // [rsp+38h] [rbp-61h] BYREF
  void *v10[4]; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v11[4]; // [rsp+78h] [rbp-21h] BYREF
  _QWORD v12[4]; // [rsp+98h] [rbp-1h] BYREF
  int v13; // [rsp+B8h] [rbp+1Fh]
  __int64 v14; // [rsp+100h] [rbp+67h] BYREF

  v14 = a2;
  while ( a2 != a3 )
  {
    v7 = a2 + 32;
    std::wstring::wstring(v9);
    std::wstring::wstring(v10);
    std::wstring::wstring(v11);
    std::wstring::wstring(v12);
    v13 = *(_DWORD *)(v7 + 128);
    std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::push_back(
      a4,
      v9);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v10);
    std::wstring::_Tidy(v9, 1, 0LL);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>,std::_Iterator_base0>::operator++(&v14);
    a2 = v14;
  }
  *a1 = a4;
  return a1;
}
