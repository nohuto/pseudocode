/*
 * XREFs of ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x18018ECDC
 * Callers:
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180186F70 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18018EB5C (-GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x18018EAD8 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?at@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAAEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@_K@Z @ 0x18018F2F0 (-at@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCE.c)
 *     ?resize@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAX_K@Z @ 0x18018F320 (-resize@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADV.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
        SystemSettings::Input::CInputTouchPadSingleton *a1,
        int a2,
        int *a3)
{
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int *v8; // rsi
  __int64 i; // rbx
  int v10; // eax
  unsigned int v11; // edi
  _DWORD *v12; // rax
  int v13; // r12d
  int v14; // r14d
  int v15; // esi
  int v16; // edi
  int v17; // ebx
  _DWORD *j; // rax
  __int128 v19; // [rsp+28h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v22; // [rsp+68h] [rbp+10h] BYREF

  *a3 = 0;
  if ( (unsigned int)(a2 - 11) > 1 )
  {
    v5 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)0x8000FFFFLL);
    return v5;
  }
  v7 = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(a1);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xE1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v7);
    return v5;
  }
  v8 = (unsigned int *)&unk_18032C6D0;
  if ( a2 != 12 )
    v8 = (unsigned int *)&unk_18032C6E0;
  v19 = 0LL;
  v20 = 0LL;
  std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::resize(&v19);
  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)&stru_1803BBDB8.Data1 + 40LL))(
            *(_QWORD *)&stru_1803BBDB8.Data1,
            v8[i],
            &v22);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xF2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)(unsigned int)v10);
      std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)&v19);
      return v11;
    }
    v12 = (_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v19, (unsigned int)i);
    *v12 = v22;
  }
  v13 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v19, 0LL);
  v14 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v19, 1LL);
  v15 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v19, 2LL);
  v16 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v19, 3LL);
  v17 = 0;
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)&v19);
  for ( j = &unk_18032C698; j - 2 != (_DWORD *)&unk_18032C6CC; j += 5 )
  {
    if ( *(j - 1) == v13 && *j == v14 && j[1] == v15 && j[2] == v16 )
      v17 = *(j - 2);
  }
  if ( !v17 )
    v17 = 0xFFFF;
  *a3 = v17;
  return 0LL;
}
