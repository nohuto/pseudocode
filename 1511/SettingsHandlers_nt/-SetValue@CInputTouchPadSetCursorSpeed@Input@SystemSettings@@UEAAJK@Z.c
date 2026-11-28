/*
 * XREFs of ?SetValue@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAJK@Z @ 0x180190F80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x18016119C (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?SetTouchPadCursorSpeed@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z @ 0x18018EF14 (-SetTouchPadCursorSpeed@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetCursorSpeed::SetValue(
        SystemSettings::Input::CInputTouchPadSetCursorSpeed *this,
        int a2)
{
  unsigned int v2; // ebx
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  int v6; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-60h] BYREF
  char pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  int *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v6 = a2;
  v2 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadCursorSpeed(this, a2);
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)SettingsHandlersLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(v3, 0x200000000000uLL) )
  {
    v11 = 0;
    v14 = 0;
    v9 = (int *)&v7;
    v12 = &v6;
    v7 = v2;
    v10 = 4;
    v13 = 4;
    TlgWrite(v4, &unk_1802C01A2, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v2;
}
