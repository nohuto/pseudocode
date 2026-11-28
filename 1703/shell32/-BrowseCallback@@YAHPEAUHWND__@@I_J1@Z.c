/*
 * XREFs of ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z @ 0x180431C10
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BrowseCallback(HWND hWnd, int a2, const ITEMIDLIST *a3, __int64 a4)
{
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  unsigned __int16 v11; // ax
  _BOOL8 v13; // r14
  int v14; // r8d
  __int64 v15; // rdx
  LPARAM v16; // r9
  UINT v17; // edx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = a2 - 1;
  if ( !v7 )
  {
    if ( LoadStringW(g_hinst, (*(_DWORD *)(a4 + 8) != 0) + 30379, Buffer, 100) )
      SetWindowTextW(hWnd, Buffer);
    SendMessageW(hWnd, 0x469u, 0LL, (unsigned __int16)((*(_DWORD *)(a4 + 8) != 0) + 30381));
    ppidl = 0LL;
    if ( SHGetSpecialFolderLocation(0LL, 17, &ppidl) >= 0 )
    {
      SendMessageW(hWnd, 0x46Au, 0LL, (LPARAM)ppidl);
      CoTaskMemFree(ppidl);
    }
    v17 = 1127;
    v16 = **(_QWORD **)a4;
    goto LABEL_28;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1
          && a3
          && (**(int (__fastcall ***)(const ITEMIDLIST *, GUID *, LPITEMIDLIST *))&a3->mkid.cb)(
               a3,
               &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6,
               &ppidl) >= 0 )
        {
          (*(void (__fastcall **)(LPITEMIDLIST, __int64))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(
            ppidl,
            (*(_QWORD *)(a4 + 24) + 32LL) & -(__int64)(*(_QWORD *)(a4 + 24) != 0LL));
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        return 0LL;
      }
      v11 = 8463;
    }
    else
    {
      v11 = 8450;
    }
    ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)v11, (LPCWSTR)0x7677, 0x10u, a3);
    return 1LL;
  }
  if ( a3 && a4 )
  {
    if ( !*(_DWORD *)(a4 + 8) || (v13 = 0LL, !ILIsEqual(**(LPCITEMIDLIST **)(a4 + 32), a3)) )
    {
      v13 = 0LL;
      if ( SHBindToObject(0LL, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, HWND, GUID *, LPITEMIDLIST *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               hWnd,
               &GUID_00000122_0000_0000_c000_000000000046,
               &ppidl) >= 0 )
        {
          v14 = *(_DWORD *)(a4 + 8);
          v15 = *(_QWORD *)(a4 + 16);
          v20 = (v14 != 0) + 1;
          if ( (*(int (__fastcall **)(LPITEMIDLIST, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(
                 ppidl,
                 v15,
                 v14 != 0 ? 5 : 9,
                 0LL,
                 &v20) >= 0 )
          {
            v13 = v20 != 0;
            (*(void (**)(void))(*(_QWORD *)&ppidl->mkid.cb + 40LL))();
          }
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v16 = v13;
    v17 = 1125;
LABEL_28:
    SendMessageW(hWnd, v17, 0LL, v16);
  }
  return 0LL;
}
