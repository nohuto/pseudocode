/*
 * XREFs of ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z @ 0x1804B5500
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall BrowseCallback(HWND hWnd, int a2, const ITEMIDLIST *a3, __int64 a4)
{
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 v11; // rsi
  __int64 v12; // rax
  unsigned __int16 v13; // ax
  int v15; // esi
  unsigned int v16; // r13d
  LPARAM v17; // r9
  UINT v18; // edx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  BOOL SecuritySet; // [rsp+48h] [rbp-B8h] BYREF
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
    v18 = 1127;
    v17 = **(_QWORD **)a4;
    goto LABEL_35;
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
        if ( v10 == 1 )
        {
          v11 = 0LL;
          if ( a3 )
          {
            if ( (**(int (__fastcall ***)(const ITEMIDLIST *, GUID *, LPITEMIDLIST *))&a3->mkid.cb)(
                   a3,
                   &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6,
                   &ppidl) >= 0 )
            {
              v12 = *(_QWORD *)(a4 + 24);
              if ( v12 )
                v11 = v12 + 32;
              (*(void (__fastcall **)(LPITEMIDLIST, __int64))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(ppidl, v11);
              (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
            }
          }
        }
        return 0LL;
      }
      v13 = 8463;
    }
    else
    {
      v13 = 8450;
    }
    ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)v13, (LPCWSTR)0x7677, 0x10u, a3);
    return 1LL;
  }
  v15 = 0;
  if ( a3 && a4 )
  {
    if ( (!*(_DWORD *)(a4 + 8) || !ILIsEqual(**(LPCITEMIDLIST **)(a4 + 32), a3))
      && SHBindToObject(0LL, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, HWND, GUID *, LPITEMIDLIST *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             hWnd,
             &GUID_00000122_0000_0000_c000_000000000046,
             &ppidl) >= 0 )
      {
        if ( *(_DWORD *)(a4 + 8) )
        {
          SecuritySet = 2;
          v16 = 5;
        }
        else
        {
          SecuritySet = 1;
          v16 = 9;
        }
        if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, _QWORD, BOOL *))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(
               ppidl,
               *(_QWORD *)(a4 + 16),
               v16,
               0LL,
               &SecuritySet) >= 0 )
        {
          if ( SecuritySet )
            v15 = 1;
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 40LL))(ppidl);
        }
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v17 = v15;
    v18 = 1125;
LABEL_35:
    SendMessageW(hWnd, v18, 0LL, v17);
  }
  return 0LL;
}
