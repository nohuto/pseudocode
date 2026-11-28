/*
 * XREFs of ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18039A8DC
 * Callers:
 *     ShowMountedVolumeProperties @ 0x1803A92F8 (ShowMountedVolumeProperties.c)
 * Callees:
 *     SHCreateDataObject @ 0x18000EDA0 (SHCreateDataObject.c)
 *     IDLData_InitializeClipboardFormats @ 0x180045D84 (IDLData_InitializeClipboardFormats.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180100F44 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x18010FE54 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x180261C30 (DragQueryFileAorW.c)
 *     SHOpenPropSheetW @ 0x180317590 (SHOpenPropSheetW.c)
 */

__int64 __fastcall MountPointProperties(IDataObject *pdtInner)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  signed int Error; // ebx
  __int64 v4; // rbx
  LPCITEMIDLIST pidlFolder; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST apidl; // [rsp+60h] [rbp-A0h] BYREF
  STGMEDIUM v11; // [rsp+68h] [rbp-98h] BYREF
  __int16 v12; // [rsp+80h] [rbp-80h] BYREF
  __int64 v13; // [rsp+88h] [rbp-78h]
  int v14; // [rsp+90h] [rbp-70h]
  int v15; // [rsp+94h] [rbp-6Ch]
  int v16; // [rsp+98h] [rbp-68h]
  WCHAR VolumeNameBuffer[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR szVolumeName[264]; // [rsp+4C0h] [rbp+3C0h] BYREF

  IDLData_InitializeClipboardFormats();
  v15 = -1;
  v14 = 1;
  v11.hBitmap = 0LL;
  v11.pUnkForRelease = 0LL;
  v12 = g_cfMountedVolume;
  lpVtbl = pdtInner->lpVtbl;
  v11.tymed = 0;
  v13 = 0LL;
  v16 = 1;
  Error = ((__int64 (__fastcall *)(IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(pdtInner, &v12, &v11);
  if ( Error >= 0 )
  {
    DragQueryFileAorW(v11.hBitmap, 0, (char *)szVolumeMountPoint, 0x104u, 0, 0);
    if ( !GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x104u) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_21:
        ReleaseStgMedium(&v11);
        return (unsigned int)Error;
      }
    }
    pbc = 0LL;
    _CreatePropertyBagBindCtx<unsigned long>(0LL, L"SHBindCtxPathType", 0x10u, &pbc);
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
          v4 = lstrlenW(VolumeNameBuffer);
          PathRemoveBackslashW(szVolumeMountPoint);
          StringCchPrintfW(&VolumeNameBuffer[v4], 260 - v4, L" (%s)", szVolumeMountPoint);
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
