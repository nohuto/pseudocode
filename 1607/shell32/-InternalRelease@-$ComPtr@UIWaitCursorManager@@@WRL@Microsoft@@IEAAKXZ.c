/*
 * XREFs of ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800791D8
 * Callers:
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800790A8 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800790EC (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800CD9B0 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x1804B0D90 (-_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(CWaitCursorManager **a1)
{
  unsigned int result; // eax
  CWaitCursorManager *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CWaitCursorManager::Release )
      return CWaitCursorManager::Release(v3);
    else
      return v4();
  }
  return result;
}
