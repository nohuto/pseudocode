/*
 * XREFs of ?SetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B1E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801B915C (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::SetValue(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v2; // rdi
  const WCHAR *v3; // r8
  int v4; // eax
  __int64 v5; // rcx
  signed int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 10);
  (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 96LL))(a2, &v10);
  v3 = *(const WCHAR **)(v2 + 24);
  v11 = v10;
  v4 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         v3,
         4u,
         (BYTE *)&v11,
         4u);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v6 < 0 )
  {
    v7 = 87LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadkeyrecorderhandler.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v5, *(unsigned int *)(v2 + 16));
  if ( v6 < 0 )
  {
    v7 = 88LL;
    goto LABEL_5;
  }
  return 0LL;
}
