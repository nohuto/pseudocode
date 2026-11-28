/*
 * XREFs of ?Wait@CEventResult@@QEAAJHKPEAH@Z @ 0x18006C8A0
 * Callers:
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804E1EFC (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18006C8EC (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 */

__int64 __fastcall CEventResult::Wait(void **this, int a2, unsigned int a3, int *a4)
{
  int v4; // ebx
  DWORD v7; // eax

  v4 = 0;
  if ( a2 )
    v7 = SHProcessMessagesUntilEvent((HWND)this, this[1], a3);
  else
    v7 = WaitForSingleObject(this[1], a3);
  if ( a4 )
  {
    LOBYTE(v4) = v7 == 258;
    *a4 = v4;
  }
  return *((unsigned int *)this + 4);
}
