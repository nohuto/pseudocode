/*
 * XREFs of ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x18011C720
 * Callers:
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18011B8A0 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x18011BDCC (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18011C6CC (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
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
