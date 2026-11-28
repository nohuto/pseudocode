/*
 * XREFs of ImageList_GetIcon @ 0x180564C54
 * Callers:
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1800129E0 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x1802C7820 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180302CD0 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180329E90 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x18045AA70 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HICON __stdcall ImageList_GetIcon(HIMAGELIST himl, int i, UINT flags)
{
  LPWSTR v3; // rbx

  v3 = qword_180709D80;
  if ( qword_180709D80 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D80, "ImageList_GetIcon");
    v3 = qword_180709D80;
  }
  if ( v3 )
    return (HICON)((__int64 (__fastcall *)(HIMAGELIST, _QWORD, _QWORD))v3)(himl, (unsigned int)i, flags);
  else
    return 0LL;
}
