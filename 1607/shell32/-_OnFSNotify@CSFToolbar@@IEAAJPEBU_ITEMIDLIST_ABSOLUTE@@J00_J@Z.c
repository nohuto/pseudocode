/*
 * XREFs of ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805194D4
 * Callers:
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180519030 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180073528 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _ILIsParent @ 0x1800E159C (_ILIsParent.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHHandleUpdateImage @ 0x1802EC890 (SHHandleUpdateImage.c)
 *     SHChangeMenuWasSentByMe @ 0x1804F6744 (SHChangeMenuWasSentByMe.c)
 *     ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x180517318 (-TBHasImage@@YAHPEAUHWND__@@H@Z.c)
 *     ?_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180518FD8 (-_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18051A304 (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x18051A354 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18051A4D8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::_OnFSNotify(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidl2)
{
  unsigned int v6; // esi
  char *v7; // rcx
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  const struct _ITEMIDLIST_RELATIVE *v16; // rcx
  ITEMIDLIST *v17; // rcx
  __int64 v18; // rax
  LPITEMIDLIST v19; // rdx
  CSFToolbar *v20; // rcx
  const struct _ITEMIDLIST_RELATIVE *v21; // rcx
  ITEMIDLIST *v22; // rcx
  LPITEMIDLIST v23; // rdx
  LPITEMIDLIST ID; // r14
  LPITEMIDLIST v25; // r15
  BOOL IsChildID; // ebx
  BOOL v27; // eax
  bool v28; // zf
  int updated; // ebx
  __int64 v30; // rbx
  LPITEMIDLIST v31; // rax
  HWND v32; // rcx

  v6 = 0;
  v7 = (char *)*((_QWORD *)this + 26);
  if ( !v7 && a3 != 4096 || !*((_QWORD *)this + 35) )
    return (unsigned int)-2147467259;
  if ( a3 <= 256 )
  {
    if ( a3 == 256 )
    {
LABEL_20:
      v21 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(v7, a4, 0);
      if ( !v21 || !(unsigned int)ILIsChild(v21) )
        return v6;
      v23 = v22;
      goto LABEL_23;
    }
    v9 = a3 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 2;
        if ( !v11 )
          goto LABEL_15;
        v12 = v11 - 4;
        if ( v12 )
        {
          v13 = v12 - 8;
          if ( !v13 )
            goto LABEL_15;
          v14 = v13 - 16;
          if ( v14 )
          {
            v15 = v14 - 32;
            if ( v15 )
            {
              if ( v15 == 64 )
              {
LABEL_15:
                v16 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(v7, a4, 0);
                if ( !v16 || !(unsigned int)ILIsChild(v16) )
                  return v6;
                v18 = *(_QWORD *)this;
                v19 = v17;
                v20 = this;
LABEL_18:
                (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, _QWORD))(v18 + 224))(v20, v19, 0LL);
LABEL_19:
                CSFToolbar::_RememberOrder(this);
LABEL_57:
                v32 = (HWND)*((_QWORD *)this + 29);
                if ( v32 )
                  SendMessageW(v32, 0xC8u, 0LL, 0LL);
                (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 360LL))(this);
                return v6;
              }
              return (unsigned int)-2147467259;
            }
          }
          goto LABEL_53;
        }
      }
      goto LABEL_20;
    }
LABEL_40:
    ID = ILFindLastID((LPCITEMIDLIST)a4);
    v25 = ILFindLastID(pidl2);
    IsChildID = CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, (const ITEMIDLIST *)a4);
    v27 = CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, pidl2);
    if ( IsChildID )
    {
      v28 = !v27;
      v19 = ID;
      v18 = *(_QWORD *)this;
      v20 = this;
      if ( !v28 )
      {
        (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, LPITEMIDLIST))(v18 + 232))(this, ID, v25);
        goto LABEL_19;
      }
      goto LABEL_18;
    }
    if ( !v27 )
      return (unsigned int)-2147467259;
    v23 = v25;
LABEL_23:
    (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, __int64, _QWORD))(*(_QWORD *)this + 216LL))(this, v23, 2LL, 0LL);
    goto LABEL_19;
  }
  if ( a3 != 512 )
  {
    if ( a3 == 1024 || a3 == 4096 )
    {
LABEL_53:
      if ( !ILIsEqual((LPCITEMIDLIST)v7, (LPCITEMIDLIST)a4) )
        return v6;
      (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
      goto LABEL_39;
    }
    if ( a3 != 0x2000 )
    {
      switch ( a3 )
      {
        case 0x8000:
          if ( a4 )
          {
            updated = *(_DWORD *)((char *)a4 + 2);
            IEInvalidateImageList(v7, 4096LL);
            if ( pidl2 )
            {
              updated = SHHandleUpdateImage(pidl2);
              if ( updated == -1 )
                return v6;
            }
            if ( updated == -1 || (unsigned int)TBHasImage(*((HWND *)this + 30), updated) )
            {
              (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64))(*(_QWORD *)this + 328LL))(
                this,
                (*((_DWORD *)this + 92) >> 27) & 3,
                1LL);
              if ( (*((_DWORD *)this + 92) & 0x4000000) != 0 )
                CSFToolbar::_RefreshIcons(this);
              else
                CSFToolbar::_Refresh(this);
            }
            goto LABEL_57;
          }
          break;
        case 0x20000:
          goto LABEL_40;
        case 0x4000000:
          if ( *(_DWORD *)((char *)a4 + 2) != 2 || pidl2 && !ILIsEqual((LPCITEMIDLIST)v7, pidl2) )
            return v6;
          if ( SHChangeMenuWasSentByMe((__int64)this, (__int64)a4) )
            return v6;
          (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 128LL))(this);
          (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
          if ( (*((_BYTE *)this + 368) & 2) == 0 )
            return v6;
LABEL_39:
          (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
          return v6;
        case 0x8000000:
          IEInvalidateImageList(v7, 4096LL);
          break;
        default:
          return (unsigned int)-2147467259;
      }
      CSFToolbar::_Refresh(this);
      return v6;
    }
  }
  if ( CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, (const ITEMIDLIST *)a4) )
  {
    v30 = *(_QWORD *)this;
    v31 = ILFindLastID((LPCITEMIDLIST)a4);
    (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST))(v30 + 240))(this, v31);
    goto LABEL_57;
  }
  if ( ILIsEqual(*((LPCITEMIDLIST *)this + 26), (LPCITEMIDLIST)a4) )
  {
    (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  }
  return v6;
}
