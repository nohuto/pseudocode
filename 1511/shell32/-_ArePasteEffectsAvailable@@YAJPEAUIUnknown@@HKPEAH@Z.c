/*
 * XREFs of ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x180271F68
 * Callers:
 *     ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802724E0 (-_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180272500 (-_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Def_ArePasteEffectsAvailable @ 0x180252EF4 (Def_ArePasteEffectsAvailable.c)
 *     ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z @ 0x1802738CC (-_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z.c)
 */

__int64 __fastcall _ArePasteEffectsAvailable(struct IUnknown *a1, int a2, int a3, int *a4)
{
  int v5; // ebx
  int DropTargetFromUnknown; // edi
  struct IDropTarget *v11; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  v5 = 0;
  v11 = 0LL;
  DropTargetFromUnknown = _GetDropTargetFromUnknown(a1, &v11);
  if ( DropTargetFromUnknown >= 0 )
  {
    if ( a2 )
    {
      if ( OleInitialize(0LL) >= 0 )
      {
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csArePasteEffectsAvailable);
        LOBYTE(v5) = (unsigned int)Def_ArePasteEffectsAvailable(v11, a3, a1, 0LL) == 0;
        *a4 = v5;
        LeaveCriticalSection(&g_csArePasteEffectsAvailable);
        OleUninitialize();
      }
    }
    else
    {
      DropTargetFromUnknown = -2147483638;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)DropTargetFromUnknown;
}
