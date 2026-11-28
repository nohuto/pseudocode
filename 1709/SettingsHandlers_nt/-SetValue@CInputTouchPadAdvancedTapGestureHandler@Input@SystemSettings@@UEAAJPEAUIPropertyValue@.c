/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180187250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800713C0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___ @ 0x180186004 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSettingUpdate_--.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x180186C2C (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x18018EF50 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::SetValue(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  signed int v5; // ebx
  __int64 v6; // rdi
  unsigned __int64 v7; // r14
  int v8; // eax
  const unsigned __int16 *v9; // r8
  __int64 v10; // rdx
  __int64 i; // rbx
  const WCHAR *v12; // r8
  int v13; // eax
  unsigned __int64 v14; // r9
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  RTL_SRWLOCK *v19; // rcx
  _QWORD v21[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v23; // [rsp+80h] [rbp+30h] BYREF
  HSTRING string; // [rsp+90h] [rbp+40h] BYREF

  if ( *((_BYTE *)this + 248)
    || (inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(this),
        v5 = inited,
        inited >= 0) )
  {
    v6 = *((_QWORD *)this + 12);
    v7 = *(_QWORD *)(v6 + 64);
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
           a2,
           &string);
    v5 = v8;
    if ( v8 < 0 )
    {
      v10 = 253LL;
LABEL_30:
      v14 = (unsigned int)v8;
      goto LABEL_31;
    }
    for ( i = 0LL;
          (unsigned int)i < (unsigned __int64)((*((_QWORD *)this + 33) - *((_QWORD *)this + 32)) / 24LL);
          i = (unsigned int)(i + 1) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(
             (SystemSettings::DataModel *)string,
             *(const WCHAR **)(*((_QWORD *)this + 32) + 24 * i),
             v9) )
      {
        v7 = (unsigned int)i;
        break;
      }
    }
    if ( v7 > *(_QWORD *)(v6 + 64) )
    {
      v5 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)0x80004005LL);
LABEL_33:
      WindowsDeleteString(string);
      return (unsigned int)v5;
    }
    v12 = *(const WCHAR **)(v6 + 40);
    if ( v7 >= 5 )
    {
      v23 = 0xFFFF;
      v15 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              v12,
              4u,
              (BYTE *)&v23,
              4u);
      v5 = v15;
      if ( v15 > 0 )
        v5 = (unsigned __int16)v15 | 0x80070000;
      if ( v5 < 0 )
      {
        v14 = (unsigned int)v5;
        v10 = 271LL;
        goto LABEL_31;
      }
    }
    else
    {
      v23 = *((_DWORD *)&unk_180289668 + 4 * v7);
      v13 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              v12,
              4u,
              (BYTE *)&v23,
              4u);
      v5 = v13;
      if ( v13 > 0 )
        v5 = (unsigned __int16)v13 | 0x80070000;
      if ( v5 < 0 )
      {
        v14 = (unsigned int)v5;
        v10 = 267LL;
        goto LABEL_31;
      }
    }
    v23 = *(_DWORD *)(*(_QWORD *)(v6 + 56) + 16 * v7 + 8);
    v16 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
            *(const WCHAR **)(v6 + 24),
            4u,
            (BYTE *)&v23,
            4u);
    v5 = v16;
    if ( v16 > 0 )
      v5 = (unsigned __int16)v16 | 0x80070000;
    if ( v5 >= 0 )
    {
      v8 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v17, *(unsigned int *)(v6 + 16));
      v5 = v8;
      if ( v8 >= 0 )
      {
        v8 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v18, *(unsigned int *)(v6 + 32));
        v5 = v8;
        if ( v8 >= 0 )
        {
          v21[0] = (char *)this + 216;
          v21[1] = v6 + 52;
          SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___(
            v19,
            (__int64)v21);
          v5 = 0;
          goto LABEL_33;
        }
        v10 = 275LL;
      }
      else
      {
        v10 = 274LL;
      }
      goto LABEL_30;
    }
    v14 = (unsigned int)v5;
    v10 = 273LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)v14);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xF6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return (unsigned int)v5;
}
