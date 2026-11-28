/*
 * XREFs of ?SetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801908C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x18016119C (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?SetTouchPadEnabledWhileMouseConnected@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x18018F358 (-SetTouchPadEnabledWhileMouseConnected@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::SetValue(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this,
        unsigned __int8 a2)
{
  unsigned int v3; // ebx
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  int v7; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  int *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v3 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadEnabledWhileMouseConnected(this, a2);
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)SettingsHandlersLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(v4, 0x200000000000uLL) )
  {
    v12 = 0;
    v15 = 0;
    v10 = (int *)&v8;
    v7 = a2;
    v13 = &v7;
    v8 = v3;
    v11 = 4;
    v14 = 4;
    TlgWrite(v5, &unk_1802C01DD, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v3;
}
