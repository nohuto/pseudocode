/*
 * XREFs of ?Setup@WindowsGenuineObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18008AF90
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800331E0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall SystemSettings::Environment::WindowsGenuineObserver::Setup(HANDLE *Context)
{
  HANDLE EventW; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  HRESULT Error; // ebx

  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *Context = EventW;
  if ( EventW || (Error = ResultFromKnownLastError(v3), Error >= 0) )
  {
    if ( RegisterWaitForSingleObject(
           Context + 1,
           *Context,
           (WAITORTIMERCALLBACK)SystemSettings::Environment::WindowsGenuineObserver::s_GenuineEventCallback,
           Context,
           0xFFFFFFFF,
           0)
      || (Error = ResultFromKnownLastError(v4), Error >= 0) )
    {
      Error = SLRegisterEvent(0LL, L"msft:rm/event/policychanged", &WINDOWS_SLID, *Context);
      if ( Error >= 0 )
        SetEvent(*Context);
    }
  }
  return (unsigned int)Error;
}
