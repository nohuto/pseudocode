/*
 * XREFs of ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x18028F8D8
 * Callers:
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x18019F8A0 (-OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x18028C2CC (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ThemeAppModelWrapper::UnRegisterForNotifications(ThemeAppModelWrapper *this)
{
  HKEY v2; // rcx
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v4; // rax

  if ( *((_BYTE *)this + 29) )
  {
    UnregisterWaitEx(*((HANDLE *)this + 4), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *((_QWORD *)this + 4) = 0LL;
    v2 = (HKEY)*((_QWORD *)this + 6);
    if ( (unsigned __int64)v2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v2);
    *((_QWORD *)this + 6) = 0LL;
    *((_BYTE *)this + 29) = 0;
  }
  if ( *((_BYTE *)this + 28) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
    v4 = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
    if ( (int)UnregisterNotification(L"AppExtension", v4, StringRawBuffer) >= 0 )
      *((_BYTE *)this + 28) = 0;
  }
}
