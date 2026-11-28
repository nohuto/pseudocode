/*
 * XREFs of ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B7C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___ @ 0x1801AFDB4 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSettingUpdate_--.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801B7970 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801B915C (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::SetValue(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  __int64 v5; // rdx
  __int64 v7; // rbp
  unsigned __int64 v8; // rsi
  __int64 i; // rbx
  const WCHAR *v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  RTL_SRWLOCK *v13; // rcx
  _QWORD v14[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v16; // [rsp+70h] [rbp+8h] BYREF
  SystemSettings::DataModel *v17; // [rsp+80h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 288) )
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
  v7 = *((_QWORD *)this + 10);
  v8 = (*((_QWORD *)this + 33) - *((_QWORD *)this + 32)) / 24LL;
  inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, SystemSettings::DataModel **))(*(_QWORD *)a2 + 152LL))(
             a2,
             &v17);
  if ( inited < 0 )
  {
    v5 = 154LL;
    goto LABEL_4;
  }
  for ( i = 0LL;
        (unsigned int)i < (unsigned __int64)((*((_QWORD *)this + 33) - *((_QWORD *)this + 32)) / 24LL);
        i = (unsigned int)(i + 1) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(
           v17,
           *(const WCHAR **)(*((_QWORD *)this + 32) + 24 * i),
           (const unsigned __int16 *)(unsigned int)i) )
    {
      v8 = (unsigned int)i;
      break;
    }
  }
  if ( v8 >= (*((_QWORD *)this + 33) - *((_QWORD *)this + 32)) / 24LL )
  {
    inited = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)0x80004005LL);
    return (unsigned int)inited;
  }
  v10 = *(const WCHAR **)(v7 + 24);
  v16 = *(_DWORD *)(*((_QWORD *)this + 29) + 16 * v8 + 8);
  v11 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
          v10,
          4u,
          (BYTE *)&v16,
          4u);
  inited = v11;
  if ( v11 > 0 )
    inited = (unsigned __int16)v11 | 0x80070000;
  if ( inited < 0 )
  {
    v5 = 166LL;
    goto LABEL_4;
  }
  inited = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v12, *(unsigned int *)(v7 + 16));
  if ( inited < 0 )
  {
    v5 = 167LL;
    goto LABEL_4;
  }
  v14[0] = (char *)this + 200;
  v14[1] = v7 + 64;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___(
    v13,
    (__int64)v14);
  return 0LL;
}
