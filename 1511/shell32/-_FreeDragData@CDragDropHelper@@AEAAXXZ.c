/*
 * XREFs of ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180269470
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800BA498 (-_ProcessDetach@@YAXH@Z.c)
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x180267A00 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x180267D10 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180267D90 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ @ 0x18021E4C4 (-_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ.c)
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z @ 0x1802675FC (-AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1802677DC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180269638 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x180269664 (-_GetDragIsShowingTextCF@@YAGXZ.c)
 */

void __fastcall CDragDropHelper::_FreeDragData(CDragDropHelper *this)
{
  LPARAM v2; // rcx
  void *v3; // rcx
  HDC v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  unsigned __int16 IsShowingLayeredCF; // ax
  unsigned __int16 IsShowingTextCF; // ax

  *((_BYTE *)this + 1260) = 1;
  CDragDropHelper::_FreeSourceDragImage(this);
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    TrayHelpers::AttachWindowToPrimaryTray(v2, 0LL);
    SendMessageW(*((HWND *)this + 6), 0x401u, 0LL, 0LL);
    *((_QWORD *)this + 6) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    DeleteObject(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  v4 = (HDC)*((_QWORD *)this + 15);
  if ( v4 )
  {
    DeleteDC(v4);
    *((_QWORD *)this + 15) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 16);
  if ( v5 )
  {
    DeleteObject(v5);
    *((_QWORD *)this + 16) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 22);
  if ( v6 )
  {
    CloseThemeData(v6);
    *((_QWORD *)this + 22) = 0LL;
  }
  memset_0((char *)this + 72, 0, 0x20uLL);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  if ( *((_QWORD *)this + 20) )
  {
    IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
    DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingLayeredCF, 0);
    IsShowingTextCF = _GetDragIsShowingTextCF();
    DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingTextCF, 0);
  }
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 19) = 0LL;
  memset_0((char *)this + 208, 0, 0x414uLL);
  *((_DWORD *)this + 313) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *((_BYTE *)this + 1260) = 0;
}
