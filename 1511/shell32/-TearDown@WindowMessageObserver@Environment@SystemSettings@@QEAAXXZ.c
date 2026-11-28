/*
 * XREFs of ?TearDown@WindowMessageObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180046718
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x18004768C (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::WindowMessageObserver::TearDown(HANDLE *this)
{
  HANDLE *v1; // rdi
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  v1 = this + 1;
  if ( this[1] )
  {
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, this + 1, &dwindex);
    if ( *this )
    {
      if ( *((_BYTE *)this + 16) )
        WTSUnRegisterSessionNotification((HWND)*this);
      ResetEvent(*v1);
      SendMessageW((HWND)*this, 0x10u, 0LL, 0LL);
      CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, v1, &dwindex);
    }
  }
}
