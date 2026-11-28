/*
 * XREFs of ?Eject@CElevatableDiscImageMount@@UEAAJPEAUIShellItem@@K@Z @ 0x1802FD380
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FDEFC (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x1802FEE2C (-_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 */

__int64 __fastcall CElevatableDiscImageMount::Eject(CElevatableDiscImageMount *this, struct IShellItem *a2, __int16 a3)
{
  int TypeFromItem; // ebx
  signed int v6; // eax
  signed int VirtualDiskPhysicalPath; // eax
  signed int v8; // eax
  HANDLE VirtualDiskHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG DiskPathSizeInBytes; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR Path; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-B8h] BYREF
  _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz; // [rsp+68h] [rbp-98h] BYREF
  int v16; // [rsp+6Ah] [rbp-96h]
  WCHAR DiskPath[9]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[510]; // [rsp+82h] [rbp-7Eh] BYREF
  WCHAR TargetPath[264]; // [rsp+280h] [rbp+180h] BYREF

  Path = 0LL;
  CoTaskMemFree(0LL);
  TypeFromItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))a2->lpVtbl->GetDisplayName)(
                   a2,
                   2147844096LL,
                   &Path);
  if ( TypeFromItem >= 0 )
  {
    DiskPathSizeInBytes = 0;
    TypeFromItem = GetTypeFromItem(a2, (enum DISC_IMAGE_TYPE_FLAGS *)&DiskPathSizeInBytes);
    if ( TypeFromItem >= 0 )
    {
      memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
      TypeFromItem = _GetStorageTypeForOpenVirtualDisk(DiskPathSizeInBytes, &VirtualStorageType);
      if ( TypeFromItem >= 0 )
      {
        v6 = OpenVirtualDisk(
               &VirtualStorageType,
               Path,
               VIRTUAL_DISK_ACCESS_GET_INFO|VIRTUAL_DISK_ACCESS_DETACH,
               OPEN_VIRTUAL_DISK_FLAG_NONE,
               0LL,
               &VirtualDiskHandle);
        TypeFromItem = v6;
        if ( v6 > 0 )
          TypeFromItem = (unsigned __int16)v6 | 0x80070000;
        if ( TypeFromItem >= 0 )
        {
          DiskPathSizeInBytes = 260;
          VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, DiskPath);
          TypeFromItem = VirtualDiskPhysicalPath;
          if ( VirtualDiskPhysicalPath > 0 )
            TypeFromItem = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
          if ( TypeFromItem >= 0 )
          {
            TypeFromItem = StringCchPrintfW(TargetPath, 260LL, L"\\Device\\CdRom%s", v18);
            if ( TypeFromItem >= 0 )
            {
              ppwsz = 0LL;
              CoTaskMemFree(0LL);
              v16 = 58;
              psz = a3 + 65;
              TypeFromItem = SHStrDupW(&psz, &ppwsz);
              if ( TypeFromItem >= 0 )
              {
                if ( DefineDosDeviceW(7u, ppwsz, TargetPath)
                  || (TypeFromItem = ResultFromKnownLastError(), TypeFromItem >= 0) )
                {
                  v8 = DetachVirtualDisk(VirtualDiskHandle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
                  TypeFromItem = v8;
                  if ( v8 > 0 )
                    TypeFromItem = (unsigned __int16)v8 | 0x80070000;
                }
              }
              CoTaskMemFree(ppwsz);
            }
          }
          CloseHandle(VirtualDiskHandle);
        }
      }
    }
  }
  CoTaskMemFree((LPVOID)Path);
  return (unsigned int)TypeFromItem;
}
