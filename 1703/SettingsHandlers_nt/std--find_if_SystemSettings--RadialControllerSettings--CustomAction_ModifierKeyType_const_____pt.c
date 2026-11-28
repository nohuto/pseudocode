/*
 * XREFs of std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const_____ptr64__lambda_ae2852376164134a816ba3ed428617bd___ @ 0x18021F100
 * Callers:
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18021F77C (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 * Callees:
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     ??0?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18009F084 (--0-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemSettings@.c)
 *     _lambda_ae2852376164134a816ba3ed428617bd_::operator() @ 0x18021F2E0 (_lambda_ae2852376164134a816ba3ed428617bd_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const_____ptr64__lambda_ae2852376164134a816ba3ed428617bd___(
        __int64 a1,
        _UNKNOWN **a2,
        __int64 a3)
{
  _UNKNOWN **i; // rbx
  __int128 v7; // [rsp+30h] [rbp-58h] BYREF
  void *v8; // [rsp+40h] [rbp-48h]
  _QWORD v9[3]; // [rsp+50h] [rbp-38h] BYREF
  int v10; // [rsp+68h] [rbp-20h]
  __int64 v11; // [rsp+70h] [rbp-18h]

  std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(
    v9,
    (_QWORD *)a3);
  v10 = *(_DWORD *)(a3 + 24);
  v11 = *(_QWORD *)(a3 + 32);
  for ( i = &off_1803FBD00; i != a2; i += 3 )
  {
    v7 = *(_OWORD *)i;
    v8 = i[2];
    if ( (unsigned __int8)lambda_ae2852376164134a816ba3ed428617bd_::operator()(v9, &v7) )
      break;
  }
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v9);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>(a3);
  return i;
}
