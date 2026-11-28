/*
 * XREFs of ?SetDispatchable@CFrameWorkItem@@UEAAJH@Z @ 0x180026810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameWorkItem::SetDispatchable(CFrameWorkItem *this, int a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( !*((_DWORD *)this + 4) )
  {
    *((_DWORD *)this + 4) = 1;
    *((_DWORD *)this + 3) = a2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return 0LL;
}
