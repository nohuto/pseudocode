/*
 * XREFs of ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802735B8
 * Callers:
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18026B250 (-Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ILCreateFromPathEx @ 0x18008C254 (ILCreateFromPathEx.c)
 *     CFSFolder_CreateFolder @ 0x180185174 (CFSFolder_CreateFolder.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180274368 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CCDBurn::_GetCDFolder(
        CCDBurn *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct _GUID *a4,
        void **a5)
{
  int DriveIndexForVolumeName; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int iDrive[4]; // [rsp+30h] [rbp-D0h] BYREF
  struct _PERSIST_FOLDER_TARGET_INFO pv; // [rsp+40h] [rbp-C0h] BYREF

  *a5 = 0LL;
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 66, iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    memset_0(&pv, 0, sizeof(pv));
    PathBuildRootW(pv.szTargetParsingName, iDrive[0]);
    if ( pv.szTargetParsingName[0] )
    {
      pv.csidl = -1;
      pv.dwAttributes = 16;
      DriveIndexForVolumeName = ILCreateFromPathEx(pv.szTargetParsingName, v9, 1u, &pv.pidlTargetFolder, 0LL);
      if ( DriveIndexForVolumeName >= 0 )
      {
        DriveIndexForVolumeName = CFSFolder_CreateFolder(v10, a2, a3, &pv, a4, a5);
        CoTaskMemFree(pv.pidlTargetFolder);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)DriveIndexForVolumeName;
}
