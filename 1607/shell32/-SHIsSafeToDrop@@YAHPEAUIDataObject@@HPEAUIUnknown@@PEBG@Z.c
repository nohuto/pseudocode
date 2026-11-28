/*
 * XREFs of ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1802851A4
 * Callers:
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x180257288 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x18027EFEC (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x18028181C (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x1802A2784 (PathIsEqualOrSubFolderOfKnownFolders.c)
 */

__int64 __fastcall SHIsSafeToDrop(struct IDataObject *a1, int a2, struct IUnknown *a3, const unsigned __int16 *a4)
{
  unsigned int v8; // ebx
  unsigned __int16 UntrustedDragDropClipboardFormat; // ax
  __int64 v10; // rdx
  unsigned int DWORD; // r14d
  CLIPFORMAT v12; // ax
  int Src; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v15[7]; // [rsp+38h] [rbp-80h] BYREF

  v8 = 1;
  UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
  DWORD = DataObj_GetDWORD(a1, UntrustedDragDropClipboardFormat, 0);
  if ( DWORD )
  {
    if ( a4 )
    {
      if ( *a4 )
      {
        v15[0] = &FOLDERID_StartMenu;
        v15[1] = &FOLDERID_CommonStartMenu;
        v15[2] = &FOLDERID_Programs;
        v15[3] = &FOLDERID_CommonPrograms;
        v15[4] = &FOLDERID_Startup;
        v15[5] = &FOLDERID_CommonStartup;
        v15[6] = &FOLDERID_ApplicationShortcuts;
        if ( (unsigned int)PathIsEqualOrSubFolderOfKnownFolders(a4, v10, v15, 7LL) )
          return 0;
      }
    }
    if ( a2 )
    {
      if ( !(unsigned int)CheckSecurityZoneUrl(a4, DWORD, 0x210Eu, 0LL, a3) )
      {
        v8 = 1;
        Src = 0;
        v12 = GetUntrustedDragDropClipboardFormat();
        DataObj_SetBlob(a1, v12, &Src, 4uLL);
        return v8;
      }
      return 0;
    }
  }
  return v8;
}
