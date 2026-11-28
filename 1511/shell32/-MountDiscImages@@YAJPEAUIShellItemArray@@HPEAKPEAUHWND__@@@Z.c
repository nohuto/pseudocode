/*
 * XREFs of ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x1802FE61C
 * Callers:
 *     ?Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x1802FE1B0 (-Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x1802FE920 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SetAppStartingCursor @ 0x1800BD8F0 (SetAppStartingCursor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     ShellExecuteW @ 0x1801537E0 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x1802FDA78 (-GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x1802FE254 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 */

__int64 __fastcall MountDiscImages(struct IShellItem *a1, int a2, unsigned int *a3, HWND a4)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v6; // r12d
  int v7; // esi
  HRESULT (__stdcall *GetCount)(IShellItemArray *, DWORD *); // rbx
  int DriveLetterFromVirtualDiskImageFile; // ebx
  unsigned __int16 *v10; // rdi
  bool v11; // r13
  struct IShellItem *v12; // r14
  unsigned int v13; // r15d
  struct IShellItemVtbl *v14; // rax
  unsigned __int16 *v15; // rax
  HWND v16; // r14
  unsigned int v17; // eax
  __int64 v18; // r8
  char v20; // [rsp+30h] [rbp-D0h]
  bool v21; // [rsp+31h] [rbp-CFh] BYREF
  int v22; // [rsp+34h] [rbp-CCh]
  unsigned int *v23; // [rsp+38h] [rbp-C8h]
  HWND hWnd; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v25; // [rsp+48h] [rbp-B8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v27; // [rsp+C0h] [rbp-40h] BYREF
  struct IShellItem *v28; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v29; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-28h]
  __int64 v31; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v32; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]

  lpVtbl = (struct IShellItemArrayVtbl *)a1->lpVtbl;
  v28 = a1;
  hWnd = a4;
  v6 = 0;
  v23 = a3;
  v7 = 0;
  GetCount = lpVtbl->GetCount;
  v22 = a2;
  DriveLetterFromVirtualDiskImageFile = ((__int64 (__fastcall *)(struct IShellItem *, unsigned int *))GetCount)(
                                          a1,
                                          &v27);
  if ( DriveLetterFromVirtualDiskImageFile >= 0 )
  {
    v33 = 0LL;
    v34 = 0LL;
    v10 = 0LL;
    v11 = 1;
    v32 = 0LL;
    v20 = 1;
    SetAppStartingCursor(a4, 1);
    v12 = v28;
    v13 = 0;
    do
    {
      if ( v13 >= v27 )
        break;
      v14 = v12->lpVtbl;
      v28 = 0LL;
      DriveLetterFromVirtualDiskImageFile = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, struct IShellItem **))v14[1].QueryInterface)(
                                              v12,
                                              v13,
                                              &v28);
      if ( DriveLetterFromVirtualDiskImageFile >= 0 )
      {
        v7 = MountDiscImage(v28, v22, v23);
        if ( v7 < 0 )
        {
          if ( v7 == -2147023446 )
            DriveLetterFromVirtualDiskImageFile = -2147023446;
        }
        else
        {
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
          v30 = -1LL;
          v31 = -1LL;
          DriveLetterFromVirtualDiskImageFile = GetDriveLetterFromVirtualDiskImageFile(v28, (char **)&v29, &v21);
          if ( DriveLetterFromVirtualDiskImageFile >= 0 )
          {
            v15 = v29;
            v11 = v21;
            v25 = v29;
            if ( v29 && !v21 )
              ++v6;
            if ( v13 )
            {
              v11 = v20;
            }
            else
            {
              v29 = 0LL;
              v31 = 0LL;
              v30 = 0LL;
              if ( v10 )
              {
                CoTaskMemFree(v10);
                v15 = v25;
              }
              v10 = v15;
              v20 = v11;
              v34 = -1LL;
              v33 = -1LL;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
      ++v13;
    }
    while ( DriveLetterFromVirtualDiskImageFile >= 0 );
    v16 = hWnd;
    v32 = v10;
    SetAppStartingCursor(hWnd, 0);
    v17 = v27;
    if ( v6 != v27 )
    {
      if ( v6 )
      {
        DriveLetterFromVirtualDiskImageFile = 1;
        goto LABEL_34;
      }
      if ( v27 > 1 )
      {
        DriveLetterFromVirtualDiskImageFile = -2147467259;
        goto LABEL_41;
      }
      if ( v7 < 0 )
      {
        DriveLetterFromVirtualDiskImageFile = v7;
        goto LABEL_33;
      }
      if ( DriveLetterFromVirtualDiskImageFile < 0 )
        goto LABEL_41;
      if ( v11 )
      {
        if ( v7 != 1 )
          goto LABEL_33;
        v18 = 32059LL;
      }
      else
      {
        if ( v10 )
          goto LABEL_33;
        v18 = 32058LL;
      }
      ShellMessageBoxW(g_hinst, v16, (LPCWSTR)v18, (LPCWSTR)0x7D30, 0x10u);
      v17 = v27;
    }
LABEL_33:
    if ( DriveLetterFromVirtualDiskImageFile >= 0 )
    {
LABEL_34:
      if ( !v22 )
      {
        if ( v17 == 1 )
        {
          if ( v10 && !v11 )
          {
            pExecInfo.fMask = 0;
            pExecInfo.cbSize = 112;
            pExecInfo.hwnd = v16;
            pExecInfo.lpVerb = L"open";
            pExecInfo.lpFile = v10;
            *(_OWORD *)&pExecInfo.lpParameters = 0LL;
            pExecInfo.nShow = 5;
            memset_0(&pExecInfo.hInstApp, 0, 0x38uLL);
            ShellExecuteExW(&pExecInfo);
          }
        }
        else if ( v17 )
        {
          ShellExecuteW(v16, 0LL, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}", 0LL, 0LL, 5);
        }
      }
    }
LABEL_41:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  }
  return (unsigned int)DriveLetterFromVirtualDiskImageFile;
}
