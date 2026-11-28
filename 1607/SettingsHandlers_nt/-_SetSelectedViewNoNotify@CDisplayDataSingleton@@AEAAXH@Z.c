/*
 * XREFs of ?_SetSelectedViewNoNotify@CDisplayDataSingleton@@AEAAXH@Z @ 0x1800C62A8
 * Callers:
 *     ?EnsureSelectedViewIsValid@CDisplayDataSingleton@@QEAAXXZ @ 0x1800BCE64 (-EnsureSelectedViewIsValid@CDisplayDataSingleton@@QEAAXXZ.c)
 *     ?SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z @ 0x1800C2EE0 (-SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z.c)
 * Callees:
 *     ?GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BD070 (-GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BEAB0 (-GetViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 */

void __fastcall CDisplayDataSingleton::_SetSelectedViewNoNotify(CDisplayDataSingleton *this, int a2)
{
  int ViewCount; // eax
  void *v5; // rcx

  if ( *((_BYTE *)this + 324) )
    ViewCount = CDisplayDataSingleton::GetViewCount((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  else
    ViewCount = CDisplayDataSingleton::GetEnabledViewCount((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  if ( a2 >= ViewCount )
    a2 = 0;
  if ( *((_DWORD *)this + 65) != a2 )
  {
    v5 = (void *)*((_QWORD *)this + 42);
    *((_DWORD *)this + 65) = a2;
    LocalFree(v5);
    *((_QWORD *)this + 42) = 0LL;
    *((_DWORD *)this + 86) = 0;
  }
}
