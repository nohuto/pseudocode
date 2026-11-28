/*
 * XREFs of ?SetDispatchable@CFrameWorkItem@@UEAAJH@Z @ 0x18011C4A0
 * Callers:
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18011C210 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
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
