/*
 * XREFs of ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18018EB5C
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18018D830 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x18018EAD8 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x18018ECDC (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetShouldAddCustomEntry(
        SystemSettings::Input::CInputTouchPadSingleton *a1,
        unsigned int a2,
        char *a3)
{
  char v3; // bl
  int v6; // esi
  __int64 v7; // rdx
  __int64 v9; // rcx
  int SwipeSetFromSplitSwipeSettings; // edi
  __int64 v11; // rdx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::Input::CInputTouchPadSingleton *v14; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+50h] [rbp+18h] BYREF

  v14 = a1;
  v3 = 0;
  *a3 = 0;
  v6 = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(a1);
  if ( v6 < 0 )
  {
    v7 = 278LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( a2 - 9 <= 1 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, SystemSettings::Input::CInputTouchPadSingleton **))(**(_QWORD **)&stru_1803BBDB8.Data1 + 40LL))(
           *(_QWORD *)&stru_1803BBDB8.Data1,
           a2,
           &v14);
    if ( v6 < 0 )
    {
      v7 = 286LL;
      goto LABEL_3;
    }
    v12 = 29LL;
    if ( a2 != 9 )
      v12 = 31LL;
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)&stru_1803BBDB8.Data1
                                                                                                + 40LL))(
                                       *(_QWORD *)&stru_1803BBDB8.Data1,
                                       v12,
                                       &v15);
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v11 = 293LL;
      goto LABEL_20;
    }
    if ( (_DWORD)v14 == 0xFFFF || v15 >= 5 )
      goto LABEL_23;
  }
  else
  {
    if ( a2 - 11 > 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)0x8000FFFFLL);
      return 2147549183LL;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)&stru_1803BBDB8.Data1 + 40LL))(
           *(_QWORD *)&stru_1803BBDB8.Data1,
           a2,
           &v15);
    if ( v6 < 0 )
    {
      v7 = 305LL;
      goto LABEL_3;
    }
    SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                       v9,
                                       a2,
                                       &v14);
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v11 = 308LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)(unsigned int)SwipeSetFromSplitSwipeSettings);
      return (unsigned int)SwipeSetFromSplitSwipeSettings;
    }
    if ( (_DWORD)v14 == 0xFFFF || v15 == 0xFFFF )
LABEL_23:
      v3 = 1;
  }
  *a3 = v3;
  return 0LL;
}
