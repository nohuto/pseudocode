/*
 * XREFs of ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1800FA240
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800538B0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1800FA2D0 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?SelectItem@CDefView@@UEAAJHK@Z @ 0x1801C84D0 (-SelectItem@CDefView@@UEAAJHK@Z.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x1801D4D50 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007E8F4 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1801CD470 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801D2FF8 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x1801D3310 (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 */

__int64 __fastcall CDefView::_SelectAndPosition(
        CDefView *this,
        const struct tagLCITEM *a2,
        int a3,
        struct tagPOINT *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ecx
  LONG y; // eax
  __int64 v15; // rcx
  unsigned int v16; // r15d
  unsigned int v17; // r14d
  unsigned int v18; // r14d
  HWND v19; // rcx
  int FolderFlags; // eax
  HWND Focus; // rax
  HWND v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  int v24; // [rsp+38h] [rbp-38h]
  int v25; // [rsp+40h] [rbp-30h] BYREF
  int v26[2]; // [rsp+48h] [rbp-28h] BYREF
  int v27[4]; // [rsp+50h] [rbp-20h] BYREF

  v5 = 0;
  v6 = *((_QWORD *)this + 152);
  if ( !v6 )
    return (unsigned int)-2147467259;
  if ( !a2 )
  {
    if ( a3 == 4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 248LL))(v6);
    else
      return (unsigned int)-2147024809;
    return v5;
  }
  *(_OWORD *)v27 = *(_OWORD *)a2;
  if ( a4 )
  {
    if ( (a3 & 0x20) != 0 )
      (*(void (__fastcall **)(__int64, _QWORD, struct tagPOINT *, __int64, struct tagPOINT *))(*(_QWORD *)v6 + 112LL))(
        v6,
        0LL,
        a4,
        2LL,
        a4);
    v10 = *((_QWORD *)this + 152);
    v25 = 0;
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v10 + 232LL))(v10, 0LL, &v25);
    if ( (a3 & 0x20000000) == 0
      && (unsigned int)CDefView::_IsInsertMarkView(this)
      && (unsigned int)v25 > 1
      && v27[2] != -1 )
    {
      v11 = *((_QWORD *)this + 152);
      v24 = -1;
      v23 = 0LL;
      (*(void (__fastcall **)(__int64, struct tagPOINT *, __int64 *))(*(_QWORD *)v11 + 136LL))(v11, a4, &v23);
      if ( v24 != v27[2] && v24 >= 0 && v24 <= v25 )
      {
        v12 = CDefView::_MoveItems(this, v24, &v27[2], 1, v26);
        v13 = v27[2];
        if ( v12 >= 0 )
          v13 = v26[0];
        v27[2] = v13;
      }
      SafeRelease<IShellFolder3>(&v23);
    }
    v26[0] = a4->x;
    y = a4->y;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)CDefView::_CanPositionByAnchor(this) )
      goto LABEL_27;
    v26[0] = *((_DWORD *)this + 172);
    y = *((_DWORD *)this + 173);
  }
  v15 = *((_QWORD *)this + 152);
  v26[1] = y;
  (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v15 + 208LL))(v15, v27, v26);
LABEL_27:
  if ( a3 >= 0 )
  {
    v16 = 1;
    v17 = a3 & 1;
    if ( (a3 & 0x10) != 0 )
    {
      v17 |= 2u;
      v16 = 3;
    }
    if ( (a3 & 4) != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 152) + 248LL))(*((_QWORD *)this + 152), 0LL);
    (*(void (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(**((_QWORD **)this + 152) + 168LL))(
      *((_QWORD *)this + 152),
      v27,
      v16,
      v17);
  }
  v18 = 8;
  if ( (a3 & 8) != 0 )
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 152) + 192LL))(*((_QWORD *)this + 152), v27);
  if ( (a3 & 0x40000010) == 0x10 )
  {
    v19 = (HWND)*((_QWORD *)this + 80);
    if ( v19 )
      SetFocus(v19);
  }
  if ( (a3 & 0x40) != 0 )
    (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 152) + 168LL))(
      *((_QWORD *)this + 152),
      v27,
      4LL);
  if ( (a3 & 0x401) == 0x401 )
    (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 152) + 168LL))(
      *((_QWORD *)this + 152),
      v27,
      32LL);
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163));
  if ( (FolderFlags & 0x4040000) != 0 || (FolderFlags & 0x8000000) != 0 && (a3 & 1) == 0 )
  {
    if ( (a3 & 0x100) == 0 )
    {
      v18 = 0;
      if ( (FolderFlags & 0x4000000) != 0 && (a3 & 0x200) != 0 )
        v18 = 16;
    }
    (*(void (__fastcall **)(_QWORD, int *, __int64, _QWORD))(**((_QWORD **)this + 152) + 168LL))(
      *((_QWORD *)this + 152),
      v27,
      24LL,
      v18);
  }
  if ( (a3 & 3) == 3 )
  {
    if ( *((_QWORD *)this + 80) )
    {
      Focus = GetFocus();
      if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 80), Focus) )
      {
        v22 = (HWND)*((_QWORD *)this + 80);
        if ( v22 )
          SetFocus(v22);
      }
    }
    (*(void (__fastcall **)(_QWORD, int *, _QWORD))(**((_QWORD **)this + 152) + 184LL))(
      *((_QWORD *)this + 152),
      v27,
      0LL);
  }
  return v5;
}
