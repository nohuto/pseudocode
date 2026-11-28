/*
 * XREFs of ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180346588
 * Callers:
 *     ShowMountedVolumeProperties @ 0x1803553EC (ShowMountedVolumeProperties.c)
 * Callees:
 *     SHCreateDataObject @ 0x1800042F0 (SHCreateDataObject.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x18009BC38 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     DragQueryFileAorW @ 0x1800C7C30 (DragQueryFileAorW.c)
 *     IDLData_InitializeClipboardFormats @ 0x1800CB05C (IDLData_InitializeClipboardFormats.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHOpenPropSheetW @ 0x1802CCB20 (SHOpenPropSheetW.c)
 *     SHILCloneParent @ 0x1804FF8AC (SHILCloneParent.c)
 */

__int64 __fastcall MountPointProperties(IDataObject *pdtInner)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetData)(IDataObject *, FORMATETC *, STGMEDIUM *); // rbx
  signed int Error; // esi
  __int64 v5; // rbx
  LPCITEMIDLIST pidlFolder; // [rsp+48h] [rbp-C0h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-B0h] BYREF
  void *ppv; // [rsp+60h] [rbp-A8h] BYREF
  LPCITEMIDLIST apidl; // [rsp+68h] [rbp-A0h] BYREF
  STGMEDIUM v12; // [rsp+70h] [rbp-98h] BYREF
  __int16 v13; // [rsp+88h] [rbp-80h] BYREF
  __int64 v14; // [rsp+90h] [rbp-78h]
  int v15; // [rsp+98h] [rbp-70h]
  int v16; // [rsp+9Ch] [rbp-6Ch]
  int v17; // [rsp+A0h] [rbp-68h]
  WCHAR VolumeNameBuffer; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v19[526]; // [rsp+AAh] [rbp-5Eh] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+2B8h] [rbp+1B0h] BYREF
  WCHAR szVolumeName[264]; // [rsp+4C8h] [rbp+3C0h] BYREF

  IDLData_InitializeClipboardFormats();
  v16 = -1;
  v12.hBitmap = 0LL;
  v12.pUnkForRelease = 0LL;
  v13 = g_cfMountedVolume;
  lpVtbl = pdtInner->lpVtbl;
  v12.tymed = 0;
  v14 = 0LL;
  v15 = 1;
  GetData = lpVtbl->GetData;
  v17 = 1;
  Error = ((__int64 (__fastcall *)(IDataObject *, __int16 *, STGMEDIUM *))GetData)(pdtInner, &v13, &v12);
  if ( Error >= 0 )
  {
    DragQueryFileAorW(v12.hBitmap, 0, (char *)szVolumeMountPoint, 0x104u, 0, 0);
    if ( !GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x104u) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_21:
        ReleaseStgMedium(&v12);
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
    VolumeNameBuffer = 0;
    memset_0(v19, 0, 0x206uLL);
    if ( GetVolumeInformationW(szVolumeName, &VolumeNameBuffer, 0x104u, 0LL, 0LL, 0LL, 0LL, 0) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_9:
        if ( LoadStringW(g_hinst, 0x107Eu, &VolumeNameBuffer, 260) )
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
          v5 = lstrlenW(&VolumeNameBuffer);
          PathRemoveBackslashW(szVolumeMountPoint);
          StringCchPrintfW((unsigned __int16 *)&v19[2 * v5 - 2], 260 - v5, L" (%s)", szVolumeMountPoint);
        }
        Error = SHILCloneParent(ppidl, &pidlFolder);
        if ( Error >= 0 )
        {
          apidl = ILFindLastID(ppidl);
          Error = SHCreateDataObject(pidlFolder, 1u, &apidl, pdtInner, &GUID_0000010e_0000_0000_c000_000000000046, &ppv);
          if ( Error >= 0 )
          {
            Error = !SHOpenPropSheetW(&VolumeNameBuffer, 0LL, 0, &CLSID_ShellDrvDefExt, (IDataObject *)ppv, 0LL, 0LL)
                  ? 0x80004005
                  : 0;
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          CoTaskMemFree((LPVOID)pidlFolder);
        }
        goto LABEL_18;
      }
    }
    if ( VolumeNameBuffer )
      goto LABEL_11;
    goto LABEL_9;
  }
  return (unsigned int)Error;
}
