/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B0DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180185FF8 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___ @ 0x1801AFDB4 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSettingUpdate_--.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801B0A7C (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x1801B8EBC (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801B915C (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::SetValue(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  unsigned int *Ptr; // rdi
  unsigned __int64 v7; // r14
  int SwipeSetFromSplitSwipeSettings; // eax
  const unsigned __int16 *v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // r14
  int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  LPVOID v21; // rax
  TraceLoggingHProvider v22; // r10
  int v24; // [rsp+38h] [rbp-59h] BYREF
  HSTRING string; // [rsp+40h] [rbp-51h] BYREF
  _QWORD v26[4]; // [rsp+48h] [rbp-49h] BYREF
  char v27[32]; // [rsp+68h] [rbp-29h] BYREF
  char v28[16]; // [rsp+88h] [rbp-9h] BYREF
  int *v29; // [rsp+98h] [rbp+7h]
  int v30; // [rsp+A0h] [rbp+Fh]
  int v31; // [rsp+A4h] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v26[2] = -2LL;
  if ( LOBYTE(this[29].Ptr)
    || (inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues((SystemSettings::Input::CInputTouchPadAdvancedGestureHandler *)this),
        v5 = inited,
        inited >= 0) )
  {
    Ptr = (unsigned int *)this[10].Ptr;
    v7 = *((_QWORD *)Ptr + 8);
    WindowsDeleteString(0LL);
    string = 0LL;
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                                       a2,
                                       &string);
    v5 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v10 = 158LL;
LABEL_28:
      v16 = (unsigned int)SwipeSetFromSplitSwipeSettings;
      goto LABEL_29;
    }
    v11 = 0;
    if ( *((_QWORD *)Ptr + 8) )
    {
      v12 = 0LL;
      while ( !SystemSettings::DataModel::IsHstringEqual(
                 (SystemSettings::DataModel *)string,
                 *((const WCHAR **)this[30].Ptr + 3 * v12),
                 v9) )
      {
        v12 = ++v11;
        if ( (unsigned __int64)v11 >= *((_QWORD *)Ptr + 8) )
          goto LABEL_12;
      }
      v7 = v11;
    }
LABEL_12:
    if ( v7 > *((_QWORD *)Ptr + 8) )
    {
      v5 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)0x80004005LL);
LABEL_34:
      WindowsDeleteString(string);
      string = 0LL;
      return v5;
    }
    v13 = 2 * v7;
    v24 = *(_DWORD *)(*((_QWORD *)Ptr + 7) + 8 * v13 + 8);
    v14 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
            *((const WCHAR **)Ptr + 3),
            4u,
            (BYTE *)&v24,
            4u);
    v5 = v14;
    if ( v14 > 0 )
      v5 = (unsigned __int16)v14 | 0x80070000;
    if ( (v5 & 0x80000000) == 0 )
    {
      SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v15, Ptr[4]);
      v5 = SwipeSetFromSplitSwipeSettings;
      if ( SwipeSetFromSplitSwipeSettings < 0 )
      {
        v10 = 174LL;
        goto LABEL_28;
      }
      v26[0] = (unsigned __int64)&this[25] & -(__int64)(this != 0LL);
      v26[1] = Ptr + 13;
      SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___(
        this + 25,
        (__int64)v26);
      SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                         v17,
                                         Ptr[8],
                                         &v24);
      v5 = SwipeSetFromSplitSwipeSettings;
      if ( SwipeSetFromSplitSwipeSettings < 0 )
      {
        v10 = 181LL;
        goto LABEL_28;
      }
      v18 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              *((const WCHAR **)Ptr + 5),
              4u,
              (BYTE *)&v24,
              4u);
      v5 = v18;
      if ( v18 > 0 )
        v5 = (unsigned __int16)v18 | 0x80070000;
      if ( (v5 & 0x80000000) == 0 )
      {
        SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(
                                           v19,
                                           Ptr[8]);
        v5 = SwipeSetFromSplitSwipeSettings;
        if ( SwipeSetFromSplitSwipeSettings >= 0 )
        {
          v21 = wil::details::static_lazy<SettingsHandlersLogging>::get(
                  v20,
                  (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_);
          if ( **((_DWORD **)v21 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v21 + 1), 0x200000000000uLL) )
          {
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, *((LPCWSTR *)Ptr + 3));
            v24 = *(_DWORD *)(*((_QWORD *)Ptr + 7) + 8 * v13 + 8);
            v29 = &v24;
            v30 = 4;
            v31 = 0;
            TlgWrite(v22, &unk_180330EAC, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v27);
          }
          v5 = 0;
          goto LABEL_34;
        }
        v10 = 184LL;
        goto LABEL_28;
      }
      v16 = v5;
      v10 = 183LL;
    }
    else
    {
      v16 = v5;
      v10 = 173LL;
    }
LABEL_29:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)v16);
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x97,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return v5;
}
