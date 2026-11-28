/*
 * XREFs of ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x1805679B4
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1805689D4 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@MTCUILogging@@KAPEAV1@XZ @ 0x180567FE0 (-Instance@MTCUILogging@@KAPEAV1@XZ.c)
 *     ?UpdateMediaKeysPressed@MTCUITelemetry@@AEAAXK@Z @ 0x180569318 (-UpdateMediaKeysPressed@MTCUITelemetry@@AEAAXK@Z.c)
 */

void __fastcall MTCUITelemetry::HardwareKeyPressed_(MTCUITelemetry *this, unsigned int a2, char a3, char a4)
{
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  char pData[32]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int *v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  unsigned int v10; // [rsp+88h] [rbp+10h] BYREF

  v10 = a2;
  if ( a4 )
  {
    if ( a3 && *((_BYTE *)this + 104) )
      MTCUITelemetry::UpdateMediaKeysPressed(this, a2);
  }
  else if ( !a3 && a2 - 8 <= 2 )
  {
    v4 = (const struct _TlgProvider_t *)*((_QWORD *)MTCUILogging::Instance() + 1);
    if ( *(_DWORD *)v4 > 5u )
    {
      if ( TlgKeywordOn(v4, 0x400000000000uLL) )
      {
        v9 = 0;
        v7 = &v10;
        v8 = 4;
        TlgWrite(v5, &unk_1806A27D7, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
