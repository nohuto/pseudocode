/*
 * XREFs of ?Destroy@CAppListHelper@@QEAAXXZ @ 0x1803F340C
 * Callers:
 *     ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x1803F3100 (--_ECSimpleAppList@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppListHelper::Destroy(CAppListHelper *this)
{
  HWND v1; // rsi

  v1 = (HWND)*((_QWORD *)this + 2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  if ( v1 )
    DestroyWindow(v1);
}
