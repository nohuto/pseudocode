/*
 * XREFs of ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180304A90
 * Callers:
 *     ShowMountedVolumeProperties @ 0x180313DA8 (ShowMountedVolumeProperties.c)
 * Callees:
 *     SHCreateDataObject @ 0x180011200 (SHCreateDataObject.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x180042740 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ILFindLastID @ 0x18004F590 (ILFindLastID.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     IDLData_InitializeClipboardFormats @ 0x1800B5808 (IDLData_InitializeClipboardFormats.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x18019FC60 (DragQueryFileAorW.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1801C70C0 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHOpenPropSheetW @ 0x18026C280 (SHOpenPropSheetW.c)
 */

__int64 __fastcall MountPointProperties(IDataObject *pdtInner)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  signed int Error; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rbx
  LPCITEMIDLIST pidlFolder; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST apidl; // [rsp+60h] [rbp-A0h] BYREF
  STGMEDIUM v13; // [rsp+68h] [rbp-98h] BYREF
  __int16 v14; // [rsp+80h] [rbp-80h] BYREF
  __int64 v15; // [rsp+88h] [rbp-78h]
  int v16; // [rsp+90h] [rbp-70h]
  int v17; // [rsp+94h] [rbp-6Ch]
  int v18; // [rsp+98h] [rbp-68h]
  WCHAR VolumeNameBuffer[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR szVolumeName[264]; // [rsp+4C0h] [rbp+3C0h] BYREF

  IDLData_InitializeClipboardFormats();
  v17 = -1;
  v16 = 1;
  v13.hBitmap = 0LL;
  v13.pUnkForRelease = 0LL;
  v14 = g_cfMountedVolume;
  lpVtbl = pdtInner->lpVtbl;
  v13.tymed = 0;
  v15 = 0LL;
  v18 = 1;
  Error = ((__int64 (__fastcall *)(IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(pdtInner, &v14, &v13);
  if ( Error >= 0 )
  {
    DragQueryFileAorW(v13.hBitmap, 0, (char *)szVolumeMountPoint, 0x104u, 0, 0);
    if ( !GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x104u) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_21:
        ReleaseStgMedium(&v13);
        return (unsigned int)Error;
      }
    }
    pbc = 0LL;
    _CreatePropertyBagBindCtx<unsigned long>(0LL, v4, v5, &pbc);
    Error = SHParseDisplayName(szVolumeName, pbc, &ppidl, 0, 0LL);
    if ( Error < 0 )
    {
LABEL_19:
      if ( pbc )
        ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
      goto LABEL_21;
    }
    memset_0(VolumeNameBuffer, 0, 0x208uLL);
    if ( GetVolumeInformationW(szVolumeName, VolumeNameBuffer, 0x104u, 0LL, 0LL, 0LL, 0LL, 0) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_9:
        if ( LoadStringW(g_hinst, 0x107Eu, VolumeNameBuffer, 260) )
          goto LABEL_12;
        Error = ResultFromKnownLastError();
LABEL_11:
        if ( Error < 0 )
        {
LABEL_18:
          CoTaskMemFree(ppidl);
          goto LABEL_19;
        }
LABEL_12:
        if ( PathGetDriveNumberW(szVolumeMountPoint) != -1 )
        {
          v6 = lstrlenW(VolumeNameBuffer);
          PathRemoveBackslashW(szVolumeMountPoint);
          StringCchPrintfW(&VolumeNameBuffer[v6], 260 - v6, L" (%s)", szVolumeMountPoint);
        }
        Error = SHILCloneParent(ppidl, (struct _ITEMIDLIST_RELATIVE **)&pidlFolder);
        if ( Error >= 0 )
        {
          apidl = ILFindLastID(ppidl);
          Error = SHCreateDataObject(pidlFolder, 1u, &apidl, pdtInner, &GUID_0000010e_0000_0000_c000_000000000046, &ppv);
          if ( Error >= 0 )
          {
            Error = !SHOpenPropSheetW(VolumeNameBuffer, 0LL, 0, &CLSID_ShellDrvDefExt, (IDataObject *)ppv, 0LL, 0LL)
                  ? 0x80004005
                  : 0;
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          CoTaskMemFree((LPVOID)pidlFolder);
        }
        goto LABEL_18;
      }
    }
    if ( VolumeNameBuffer[0] )
      goto LABEL_11;
    goto LABEL_9;
  }
  return (unsigned int)Error;
}
