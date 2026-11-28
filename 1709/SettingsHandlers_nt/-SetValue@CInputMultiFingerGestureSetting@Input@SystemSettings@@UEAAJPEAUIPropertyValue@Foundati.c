/*
 * XREFs of ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800713C0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___ @ 0x180186004 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSettingUpdate_--.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18018D830 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x18018EF50 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::SetValue(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  __int64 v5; // rdx
  __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  int v9; // eax
  const unsigned __int16 *v10; // r8
  unsigned int v11; // esi
  __int64 i; // rsi
  const WCHAR *v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  RTL_SRWLOCK *v16; // rcx
  _QWORD v17[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v19; // [rsp+70h] [rbp+8h] BYREF
  SystemSettings::DataModel *v20; // [rsp+80h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 304) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(this);
    if ( inited < 0 )
    {
      v5 = 148LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  v7 = *((_QWORD *)this + 12);
  v8 = (*((_QWORD *)this + 35) - *((_QWORD *)this + 34)) / 24LL;
  v9 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, SystemSettings::DataModel **))(*(_QWORD *)a2 + 152LL))(
         a2,
         &v20);
  v11 = v9;
  if ( v9 >= 0 )
  {
    for ( i = 0LL;
          (unsigned int)i < (unsigned __int64)((*((_QWORD *)this + 35) - *((_QWORD *)this + 34)) / 24LL);
          i = (unsigned int)(i + 1) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(v20, *(const WCHAR **)(*((_QWORD *)this + 34) + 24 * i), v10) )
      {
        v8 = (unsigned int)i;
        break;
      }
    }
    if ( v8 >= (*((_QWORD *)this + 35) - *((_QWORD *)this + 34)) / 24LL )
    {
      inited = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)0x80004005LL);
      return (unsigned int)inited;
    }
    v13 = *(const WCHAR **)(v7 + 24);
    v19 = *(_DWORD *)(*((_QWORD *)this + 31) + 16 * v8 + 8);
    v14 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
            v13,
            4u,
            (BYTE *)&v19,
            4u);
    inited = v14;
    if ( v14 > 0 )
      inited = (unsigned __int16)v14 | 0x80070000;
    if ( inited < 0 )
    {
      v5 = 166LL;
      goto LABEL_4;
    }
    inited = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v15, *(unsigned int *)(v7 + 16));
    if ( inited < 0 )
    {
      v5 = 167LL;
      goto LABEL_4;
    }
    v17[0] = (char *)this + 216;
    v17[1] = v7 + 64;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___(
      v16,
      (__int64)v17);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x9A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)v9);
    return v11;
  }
}
