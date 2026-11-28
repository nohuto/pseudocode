/*
 * XREFs of DragQueryFileAorW @ 0x18019B690
 * Callers:
 *     DragQueryFileA @ 0x18019B660 (DragQueryFileA.c)
 *     DragQueryFileW @ 0x18019B920 (DragQueryFileW.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1801FAC9C (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_GetHDROPFromData@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z @ 0x18022F450 (-_GetHDROPFromData@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z.c)
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18024E9C0 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180262980 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802EC104 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803027EC (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     DataObj_GoAsyncForCompat @ 0x1803B85D4 (DataObj_GoAsyncForCompat.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B9034 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     StringCchCopyW @ 0x18007B46C (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     StringCchCopyA @ 0x1801977F0 (StringCchCopyA.c)
 */

__int64 __fastcall DragQueryFileAorW(HGLOBAL hMem, int a2, char *a3, unsigned int a4, int a5, int a6)
{
  size_t v6; // r14
  unsigned int *v10; // rax
  unsigned int v11; // ebx
  WCHAR *v12; // rdi
  unsigned int v14; // eax
  unsigned int v15; // esi
  const CHAR *v16; // rdi
  unsigned int v18; // eax
  WCHAR szShortPath[264]; // [rsp+40h] [rbp-258h] BYREF

  v6 = a4;
  v10 = (unsigned int *)GlobalLock(hMem);
  if ( !v10 )
  {
    v11 = 0;
    goto LABEL_52;
  }
  if ( *(_WORD *)v10 != 20 || !v10[4] )
  {
    v11 = 0;
    v16 = (char *)v10 + *v10;
    while ( (a2 == -1 || v11 != a2) && *v16 )
    {
      while ( *v16++ )
        ;
      ++v11;
    }
    if ( a2 == -1 )
      goto LABEL_52;
    v18 = lstrlenA(v16);
    v11 = v18;
    if ( a6 && v18 < 0x104 && GetShortPathNameA(v16, (LPSTR)szShortPath, 0x104u) - 1 <= 0x102 )
    {
      v16 = (const CHAR *)szShortPath;
      v11 = lstrlenA((LPCSTR)szShortPath);
    }
    if ( !a5 )
    {
      v11 = MultiByteToWideChar(0, 0, v16, -1, 0LL, 0);
      if ( !v11 )
      {
        v15 = 0;
LABEL_41:
        if ( !v11 || !(_DWORD)v6 || !a3 )
          goto LABEL_52;
        if ( a5 )
          StringCchCopyA(a3, v6, v16);
        else
          SHAnsiToUnicode(v16, (PWSTR)a3, v6);
        goto LABEL_48;
      }
      --v11;
    }
    v15 = v11;
    goto LABEL_41;
  }
  v11 = 0;
  v12 = (WCHAR *)((char *)v10 + *v10);
  while ( (a2 == -1 || v11 != a2) && *v12 )
  {
    while ( *v12++ )
      ;
    ++v11;
  }
  if ( a2 != -1 )
  {
    v14 = lstrlenW(v12);
    v11 = v14;
    if ( a6 && v14 < 0x104 && GetShortPathNameW(v12, szShortPath, 0x104u) - 1 <= 0x102 )
    {
      v12 = szShortPath;
      v11 = lstrlenW(szShortPath);
    }
    if ( a5 )
    {
      v11 = WideCharToMultiByte(0, 0, v12, -1, 0LL, 0, 0LL, 0LL);
      if ( !v11 )
      {
        v15 = 0;
LABEL_19:
        if ( !v11 || !(_DWORD)v6 || !a3 )
          goto LABEL_52;
        if ( a5 )
          SHUnicodeToAnsi(v12, a3, v6);
        else
          StringCchCopyW((STRSAFE_LPWSTR)a3, v6, v12);
LABEL_48:
        v11 = v6 - 1;
        if ( v15 < (int)v6 - 1 )
          v11 = v15;
        goto LABEL_52;
      }
      --v11;
    }
    v15 = v11;
    goto LABEL_19;
  }
LABEL_52:
  GlobalUnlock(hMem);
  return v11;
}
