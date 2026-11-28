/*
 * XREFs of ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801B7970
 * Callers:
 *     ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B7550 (-GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B7780 (-GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B7C30 (-SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundati.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?clear@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x1801B1868 (-clear@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$all.c)
 *     ??$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@0@Z @ 0x1801B6E90 (--$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpadResource.c)
 *     ?_Reserve@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801B7E18 (-_Reserve@-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTouchpadRes.c)
 *     ?push_back@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAX$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801B7E94 (-push_back@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-.c)
 *     ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1801B8D3C (-GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  SystemSettings::DataModel ***v5; // rdi
  __int64 v6; // rcx
  const char *v7; // r9
  int ShouldAddCustomEntry; // eax
  unsigned int v9; // ebx
  char *v11; // rbx
  unsigned __int64 v12; // rax
  signed __int64 v14; // rbx
  _OWORD *v15; // rbx
  SystemSettings::DataModel **v16; // rax
  SystemSettings::DataModel **v17; // rax
  SystemSettings::DataModel **v18; // rbx
  SystemSettings::DataModel **v19; // rdi
  unsigned __int16 **v20; // r8
  int ResourceStringById; // eax
  unsigned int v22; // esi
  unsigned __int16 v23[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v26; // [rsp+70h] [rbp+8h] BYREF

  *((_BYTE *)this + 288) = 0;
  v2 = *((_QWORD *)this + 10);
  try
  {
    v3 = *(_QWORD *)(v2 + 32);
    v4 = v3 + 16LL * *(unsigned int *)(v2 + 40);
    *(_OWORD *)v23 = 0LL;
    v24 = 0LL;
    std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Construct<SystemSettings::Input::TouchpadResourceMappingEntry const *>(
      v23,
      v3,
      v4);
    v5 = (SystemSettings::DataModel ***)((char *)this + 232);
    if ( (unsigned __int16 *)((char *)this + 232) != v23 )
    {
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)this + 232);
      *v5 = *(SystemSettings::DataModel ***)v23;
      *((_QWORD *)this + 30) = *(_QWORD *)&v23[4];
      *((_QWORD *)this + 31) = v24;
      *(_OWORD *)v23 = 0LL;
      v24 = 0LL;
    }
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v23);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                           v7);
  }
  ShouldAddCustomEntry = SystemSettings::Input::CInputTouchPadSingleton::GetShouldAddCustomEntry(
                           v6,
                           *(unsigned int *)(v2 + 16),
                           &v26);
  v9 = ShouldAddCustomEntry;
  if ( ShouldAddCustomEntry >= 0 )
  {
    if ( (_BYTE)v26 )
    {
      v11 = (char *)(v2 + 48);
      v12 = (unsigned __int64)v5[1];
      if ( v2 + 48 < v12 && *v5 <= (SystemSettings::DataModel **)v11 )
      {
        v14 = v11 - (char *)*v5;
        if ( (SystemSettings::DataModel **)v12 == v5[2] )
          std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Reserve(v5);
        v15 = (_OWORD *)((char *)*v5 + (v14 & 0xFFFFFFFFFFFFFFF0uLL));
        v16 = v5[1];
        if ( v16 )
          *(_OWORD *)v16 = *v15;
        v5[1] += 2;
      }
      else
      {
        if ( (SystemSettings::DataModel **)v12 == v5[2] )
          std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Reserve(v5);
        v17 = v5[1];
        if ( v17 )
          *(_OWORD *)v17 = *(_OWORD *)v11;
        v5[1] += 2;
      }
    }
    std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::clear((__int64 *)this + 32);
    v18 = *v5;
    v19 = v5[1];
    while ( v18 != v19 )
    {
      memset(v23, 0, sizeof(v23));
      v24 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
      *(_QWORD *)&v23[4] = -1LL;
      v24 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v18, (STRSAFE_LPWSTR *)v23, v20);
      v22 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x53,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
        return v22;
      }
      std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::push_back(
        (char *)this + 256,
        v23);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
      v18 += 2;
    }
    *((_BYTE *)this + 288) = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x44,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)ShouldAddCustomEntry);
    return v9;
  }
}
