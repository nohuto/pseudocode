/*
 * XREFs of ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18014B1C4
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B48A4 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18014B400 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?SelectItem@CDefView@@UEAAJHK@Z @ 0x180285840 (-SelectItem@CDefView@@UEAAJHK@Z.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x18028CCB0 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007C33C (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x1800B7D70 (-_ViewWindowSetFocus@CDefView@@AEAAXXZ.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x180159890 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x180257050 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x18028C7F8 (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 */

__int64 __fastcall CDefView::_SelectAndPosition(
        CDefView *this,
        const struct tagLCITEM *a2,
        int a3,
        struct tagPOINT *a4)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  unsigned int v10; // r15d
  unsigned int v11; // r14d
  unsigned int v12; // r14d
  int FolderFlags; // eax
  HWND Focus; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // ecx
  LONG y; // eax
  __int64 v20; // rcx
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  int v22; // [rsp+38h] [rbp-38h]
  int v23; // [rsp+40h] [rbp-30h] BYREF
  int v24[2]; // [rsp+48h] [rbp-28h] BYREF
  int v25[4]; // [rsp+50h] [rbp-20h] BYREF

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
  *(_OWORD *)v25 = *(_OWORD *)a2;
  if ( a4 )
  {
    if ( (a3 & 0x20) != 0 )
      (*(void (__fastcall **)(__int64, _QWORD, struct tagPOINT *, __int64, struct tagPOINT *))(*(_QWORD *)v6 + 112LL))(
        v6,
        0LL,
        a4,
        2LL,
        a4);
    v15 = *((_QWORD *)this + 152);
    v23 = 0;
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v15 + 232LL))(v15, 0LL, &v23);
    if ( (a3 & 0x20000000) == 0
      && (unsigned int)CDefView::_IsInsertMarkView(this)
      && (unsigned int)v23 > 1
      && v25[2] != -1 )
    {
      v16 = *((_QWORD *)this + 152);
      v22 = -1;
      v21 = 0LL;
      (*(void (__fastcall **)(__int64, struct tagPOINT *, __int64 *))(*(_QWORD *)v16 + 136LL))(v16, a4, &v21);
      if ( v22 != v25[2] && v22 >= 0 && v22 <= v23 )
      {
        v17 = CDefView::_MoveItems(this, v22, &v25[2], 1, v24);
        v18 = v25[2];
        if ( v17 >= 0 )
          v18 = v24[0];
        v25[2] = v18;
      }
      SafeRelease<IShellItemArray>(&v21);
    }
    v24[0] = a4->x;
    y = a4->y;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)CDefView::_CanPositionByAnchor(this) )
      goto LABEL_8;
    v24[0] = *((_DWORD *)this + 172);
    y = *((_DWORD *)this + 173);
  }
  v20 = *((_QWORD *)this + 152);
  v24[1] = y;
  (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v20 + 208LL))(v20, v25, v24);
LABEL_8:
  if ( a3 >= 0 )
  {
    v10 = 1;
    v11 = a3 & 1;
    if ( (a3 & 0x10) != 0 )
    {
      v11 |= 2u;
      v10 = 3;
    }
    if ( (a3 & 4) != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 152) + 248LL))(*((_QWORD *)this + 152), 0LL);
    (*(void (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(**((_QWORD **)this + 152) + 168LL))(
      *((_QWORD *)this + 152),
      v25,
      v10,
      v11);
  }
  v12 = 8;
  if ( (a3 & 8) != 0 )
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 152) + 192LL))(*((_QWORD *)this + 152), v25);
  if ( (a3 & 0x40000010) == 0x10 )
    CDefView::_ViewWindowSetFocus(this);
  if ( (a3 & 0x40) != 0 )
    (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 152) + 168LL))(
      *((_QWORD *)this + 152),
      v25,
      4LL);
  if ( (a3 & 0x401) == 0x401 )
    (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 152) + 168LL))(
      *((_QWORD *)this + 152),
      v25,
      32LL);
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163));
  if ( (FolderFlags & 0x4040000) != 0 || (FolderFlags & 0x8000000) != 0 && (a3 & 1) == 0 )
  {
    if ( (a3 & 0x100) == 0 )
    {
      v12 = 0;
      if ( (FolderFlags & 0x4000000) != 0 && (a3 & 0x200) != 0 )
        v12 = 16;
    }
    (*(void (__fastcall **)(_QWORD, int *, __int64, _QWORD))(**((_QWORD **)this + 152) + 168LL))(
      *((_QWORD *)this + 152),
      v25,
      24LL,
      v12);
  }
  if ( (a3 & 3) == 3 )
  {
    if ( *((_QWORD *)this + 80) )
    {
      Focus = GetFocus();
      if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 80), Focus) )
        CDefView::_ViewWindowSetFocus(this);
    }
    (*(void (__fastcall **)(_QWORD, int *, _QWORD))(**((_QWORD **)this + 152) + 184LL))(
      *((_QWORD *)this + 152),
      v25,
      0LL);
  }
  return v5;
}
