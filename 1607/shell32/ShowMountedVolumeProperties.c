/*
 * XREFs of ShowMountedVolumeProperties @ 0x1803A92F8
 * Callers:
 *     SHObjectProperties @ 0x1802955E0 (SHObjectProperties.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A7958 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18039A8DC (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall ShowMountedVolumeProperties(char *a1, HWND hWnd)
{
  int v4; // ebx
  unsigned int v5; // edi
  LPVOID ppv; // [rsp+30h] [rbp-238h] BYREF
  IDataObject *pdtInner; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( CoCreateInstance(&CLSID_MountedVolume, 0LL, 3u, &GUID_12518492_00b2_11d2_9fa5_9e3420524153, &ppv) < 0 )
    return 0;
  v4 = StringCchCopyW((char *)pszPath, 261LL, a1);
  v5 = 1;
  if ( v4 >= 0 )
  {
    v4 = PathCchAddBackslash(pszPath, 0x105uLL);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, pszPath);
      if ( v4 >= 0 )
      {
        v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, IDataObject **))ppv)(
               ppv,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &pdtInner);
        if ( v4 >= 0 )
        {
          EnableWindow(hWnd, 0);
          v4 = MountPointProperties(pdtInner);
          EnableWindow(hWnd, 1);
          ((void (__fastcall *)(IDataObject *))pdtInner->lpVtbl->Release)(pdtInner);
        }
      }
    }
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v4 < 0 )
    return 0;
  return v5;
}
