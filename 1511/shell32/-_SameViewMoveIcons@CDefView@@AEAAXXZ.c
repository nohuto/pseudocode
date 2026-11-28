/*
 * XREFs of ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1802BB264
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A9D7C (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800C9074 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1802AAE70 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802B6C18 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x1802B7414 (-_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x1802B8C00 (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 *     ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z @ 0x1802BAA44 (-_PositionSelectedItems@CDefView@@AEAAXHHH@Z.c)
 */

void __fastcall CDefView::_SameViewMoveIcons(CDefView *this)
{
  int v2; // r15d
  HWND v3; // rcx
  int ViewMode; // ebx
  BOOL v5; // r14d
  __int64 v6; // rdi
  HWND v7; // rcx
  int v8; // [rsp+30h] [rbp-20h] BYREF
  int v9; // [rsp+34h] [rbp-1Ch] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-18h] BYREF
  struct tagPOINT v11; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  v3 = (HWND)*((_QWORD *)this + 80);
  if ( v3 )
    SendMessageW(v3, 0xBu, 0LL, 0LL);
  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163));
  v5 = !IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) && (unsigned int)(ViewMode - 3) > 1;
  if ( *((_QWORD *)this + 152) && ((*((_DWORD *)this + 200) & 0x10000000) != 0 || v5) )
  {
    if ( (unsigned int)CDefView::_GetInsertPoint((struct IViewSettings **)this, &v11) )
    {
      v2 = 1;
    }
    else
    {
      v6 = *((_QWORD *)this + 152);
      v11 = (struct tagPOINT)*((_QWORD *)this + 85);
      v11.x -= *((_DWORD *)this + 172);
      v11.y -= *((_DWORD *)this + 173);
      (*(void (__fastcall **)(__int64, __int64, struct tagPOINT *))(*(_QWORD *)v6 + 112LL))(v6, 1LL, &v11);
    }
    CDefView::_PositionSelectedItems(this, v11.x, v11.y, v2);
  }
  if ( *((_QWORD *)this + 152)
    && !v5
    && (int)CDefView::GetInsertMark((CDefView *)((char *)this + 32), &v8) >= 0
    && (unsigned int)CDefView::_GetSelectedItemsArray(this, (int **)&hMem, &v9) )
  {
    CDefView::_MoveItems(this, v8, (const int *)hMem, v9, 0LL);
    LocalFree(hMem);
  }
  v7 = (HWND)*((_QWORD *)this + 80);
  if ( v7 )
    SendMessageW(v7, 0xBu, 1uLL, 0LL);
}
