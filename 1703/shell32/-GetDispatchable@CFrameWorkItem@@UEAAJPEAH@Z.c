/*
 * XREFs of ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x1800267B0
 * Callers:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180010298 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameWorkItem::GetDispatchable(CFrameWorkItem *this, int *a2)
{
  unsigned int v4; // ebx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v4 = 0;
  if ( *((_DWORD *)this + 4) )
    *a2 = *((_DWORD *)this + 3);
  else
    v4 = -2147467259;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return v4;
}
