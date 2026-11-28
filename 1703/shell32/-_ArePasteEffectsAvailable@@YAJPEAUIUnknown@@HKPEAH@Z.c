/*
 * XREFs of ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x18000D7AC
 * Callers:
 *     ?_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18001E380 (-_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18001E390 (-_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z @ 0x18000D870 (-_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z.c)
 *     Def_ArePasteEffectsAvailable @ 0x18001DF24 (Def_ArePasteEffectsAvailable.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall _ArePasteEffectsAvailable(struct IUnknown *a1, int a2, __int64 a3, int *a4)
{
  int v5; // ebx
  int DropTargetFromUnknown; // edi
  struct IDropTarget *v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  v5 = 0;
  v9 = 0LL;
  DropTargetFromUnknown = _GetDropTargetFromUnknown(a1, &v9);
  if ( DropTargetFromUnknown >= 0 )
  {
    if ( a2 )
    {
      if ( OleInitialize(0LL) >= 0 )
      {
        CCritSecDelayInitBase::Enter(&g_csArePasteEffectsAvailable);
        LOBYTE(v5) = (unsigned int)Def_ArePasteEffectsAvailable(v9) == 0;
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
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  return (unsigned int)DropTargetFromUnknown;
}
