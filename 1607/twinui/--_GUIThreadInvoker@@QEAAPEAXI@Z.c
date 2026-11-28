/*
 * XREFs of ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1804C73E0
 * Callers:
 *     s_InitThread @ 0x180165B00 (s_InitThread.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x1804C70D0 (--1CSettingsFlow@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

UIThreadInvoker *__fastcall UIThreadInvoker::`scalar deleting destructor'(HWND *this)
{
  HWND v2; // rcx

  v2 = *this;
  if ( v2 )
    DestroyWindow(v2);
  operator delete(this);
  return (UIThreadInvoker *)this;
}
