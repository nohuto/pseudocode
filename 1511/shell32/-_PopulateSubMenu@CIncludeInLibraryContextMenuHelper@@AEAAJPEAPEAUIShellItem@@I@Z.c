/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1804D7184
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x1804D6180 (-OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LoadIconWithScaleDown @ 0x1800DC8B4 (LoadIconWithScaleDown.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x1804D6F64 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x1804E096C (ShouldAllowLibraryEditing.c)
 *     CreateBitmapFromIcon @ 0x180509BF0 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(HMENU *this, struct IShellItem **a2, int a3)
{
  IUnknown **v3; // rsi
  int Error; // ebx
  unsigned int v5; // r15d
  UINT v6; // r12d
  unsigned int v7; // r13d
  unsigned int v8; // edi
  HMENU v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  int SystemMetrics; // ebx
  __int64 v16; // rax
  UINT v17; // ecx
  HMENU v18; // rcx
  HMENU *v19; // rdi
  __int64 v20; // rax
  int v23; // [rsp+3Ch] [rbp-C4h]
  __int64 v24; // [rsp+40h] [rbp-C0h]
  struct IShellItem **v25; // [rsp+48h] [rbp-B8h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  HICON hIcon; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  MENUITEMINFOW mii; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW mi; // [rsp+C0h] [rbp-40h] BYREF

  v25 = a2;
  v3 = (IUnknown **)a2;
  Error = 0;
  v5 = 0;
  v6 = 0;
  v7 = 32;
  if ( (unsigned int)(a3 + 1) < 0x20 )
    v7 = a3 + 1;
  if ( v7 )
  {
    while ( 1 )
    {
      if ( Error < 0 )
        return (unsigned int)Error;
      v8 = v7 - 1;
      if ( v5 >= v7 - 1 || (unsigned int)ShouldAllowLibraryEditing(*v3) )
      {
        Error = CTLocalAllocPolicy::Alloc(this, 64, 0x128uLL, &hMem);
        if ( Error >= 0 )
          break;
      }
LABEL_34:
      ++v3;
      ++v5;
      v25 = (struct IShellItem **)v3;
      if ( v5 >= v7 )
        return (unsigned int)Error;
    }
    v9 = (HMENU)hMem;
    if ( v5 >= v8 )
      Error = 0;
    else
      Error = SHGetIDListFromObject(*v3, (LPITEMIDLIST *)hMem + 2);
    if ( Error < 0 )
      goto LABEL_33;
    if ( v5 >= v8 )
    {
      SystemMetrics = GetSystemMetrics(49);
      v23 = GetSystemMetrics(50);
      if ( LoadIconWithScaleDown(0LL, (PCWSTR)0x3E9, SystemMetrics, v23, &hIcon) >= 0 )
      {
        CreateBitmapFromIcon(hIcon, (__int64)(v9 + 6));
        DestroyIcon(hIcon);
      }
      LoadStringW(g_hinst, 0x8714u, (LPWSTR)v9 + 17, 128);
    }
    else
    {
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))(*v3)->lpVtbl[1].Release)(*v3, 0LL, &pv) >= 0 )
      {
        StringCchCopyW((char *)v9 + 34, 128LL, (char *)pv);
        CoTaskMemFree(pv);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v3)->lpVtbl->QueryInterface)(
             *v3,
             &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
             &v28) >= 0 )
      {
        LODWORD(v24) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11, v10, v12) + 48);
        HIDWORD(v24) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v24, v13, v14) + 52);
        (*(void (__fastcall **)(__int64, __int64, __int64, HMENU))(*(_QWORD *)v28 + 24LL))(
          v28,
          v24,
          536870916LL,
          v9 + 6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        v3 = (IUnknown **)v25;
      }
      v8 = v7 - 1;
    }
    *(_DWORD *)v9 = -1441927155;
    if ( StrChrW((PCWSTR)v9 + 17, 0x26u) )
    {
      *((_QWORD *)v9 + 1) = (char *)v9 + 34;
    }
    else
    {
      *((_WORD *)v9 + 16) = 38;
      *((_QWORD *)v9 + 1) = v9 + 8;
    }
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)(*((_QWORD *)v9 + 1) + 2 * v16) );
    *((_DWORD *)v9 + 1) = v16;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.dwTypeData = (LPWSTR)v9 + 17;
    Error = 0;
    *(_QWORD *)&mii.fMask = 483LL;
    mii.fState = 0;
    v17 = v6 + *((_DWORD *)this + 67);
    mii.dwItemData = (ULONG_PTR)v9;
    mii.wID = v17;
    v18 = this[34];
    mii.hbmpItem = (HBITMAP)*((_QWORD *)v9 + 3);
    if ( v6 )
    {
      if ( !InsertMenuItemW(v18, v6, 1, &mii) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_33;
      }
      if ( v5 == v8 )
      {
        mi.cbSize = 80;
        memset_0(&mi.fMask, 0, 0x4CuLL);
        v19 = this;
        mi.fMask = 256;
        mi.fType = 2048;
        Error = 0;
        if ( InsertMenuItemW(this[34], v6, 1, &mi) )
          goto LABEL_32;
        Error = ResultFromKnownLastError();
LABEL_31:
        if ( Error >= 0 )
          goto LABEL_32;
LABEL_33:
        _FreeIncludeInLibraryItem((LPVOID *)v9);
        goto LABEL_34;
      }
    }
    else
    {
      if ( SetMenuItemInfoW(v18, 0, 1, &mii) )
      {
        v19 = this;
LABEL_32:
        v20 = v6++;
        v19[v20 + 1] = v9;
        v9 = 0LL;
        hMem = 0LL;
        goto LABEL_33;
      }
      Error = ResultFromKnownLastError();
    }
    v19 = this;
    goto LABEL_31;
  }
  return (unsigned int)Error;
}
