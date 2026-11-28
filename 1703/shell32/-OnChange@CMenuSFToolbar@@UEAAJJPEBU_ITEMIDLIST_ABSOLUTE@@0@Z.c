/*
 * XREFs of ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804A67D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x18002F000 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     ILFindLastID @ 0x18004F590 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHChangeMenuWasSentByMe @ 0x180479018 (SHChangeMenuWasSentByMe.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x1804A23CC (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1804A555C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A964C (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1804AAD30 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::OnChange(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        ITEMIDLIST *a4)
{
  CMenuSFToolbar *v8; // rsi
  __int64 v9; // rax
  int v10; // r12d
  int v11; // r13d
  ITEMIDLIST *ID; // rax
  bool v13; // zf
  unsigned int v14; // r8d
  __int64 v15; // r9
  LPARAM lParam; // [rsp+20h] [rbp-D8h]
  tagSMDATA v18; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v19[3]; // [rsp+90h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 48) || (*((_DWORD *)this + 122) & 0x100) != 0 || !*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) )
    return 0LL;
  v8 = (CMenuSFToolbar *)((char *)this + 368);
  v9 = *((_QWORD *)this + 51);
  if ( v9 )
    ++*(_DWORD *)(v9 + 64);
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) + 76LL);
  LODWORD(v19[0]) = a2;
  v19[1] = (__int64)a3;
  v19[2] = (__int64)a4;
  CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 8), 0LL, 0x2Eu, 0LL, (__int64)v19);
  v10 = SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL);
  v11 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, ITEMIDLIST *, _QWORD))(*((_QWORD *)this + 22) + 24LL))(
          (char *)this + 176,
          *((_QWORD *)this + 25),
          a2,
          a3,
          a4,
          0LL);
  if ( v11 >= 0 )
  {
    if ( a2 == 0x20000 )
    {
      if ( a4 && ILIsParent(*((char **)this + 25), a4, 1) )
        CMenuSFToolbar::_ReBindToFolder((CMenuSFToolbar *)((char *)this - 8), a4);
      goto LABEL_20;
    }
    if ( a2 == 0x4000000
      && a4
      && ILIsParent(*((char **)this + 25), a4, 1)
      && !SHChangeMenuWasSentByMe((__int64)this - 8, (__int64)a3) )
    {
      memset_0(&v18.dwFlags, 0, 0x4CuLL);
      v18.pidlFolder = (LPITEMIDLIST)*((_QWORD *)this + 25);
      v18.dwMask = 1;
      ID = ILFindLastID(a4);
      v13 = *(_DWORD *)((char *)a3 + 2) == 6;
      v18.pidlItem = ID;
      if ( v13 )
      {
        v14 = 288;
LABEL_16:
        CMenuSFToolbar::v_InvalidateItem(v8, &v18, v14);
        goto LABEL_20;
      }
      if ( *(_DWORD *)((char *)a3 + 2) == 7 )
      {
        v14 = 320;
        goto LABEL_16;
      }
    }
  }
LABEL_20:
  if ( (unsigned int)SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL) != v10 )
  {
    LODWORD(lParam) = 0;
    CMenuToolbarBase::SetHotItem((HWND *)v8, 1, v10, v15, lParam);
  }
  --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) + 76LL);
  CMenuToolbarBase::Release(v8);
  return (unsigned int)v11;
}
