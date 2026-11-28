/*
 * XREFs of ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1802AEDF4
 * Callers:
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x18021A648 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x180245F98 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1802ABAB8 (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 *     CheckSecurityZoneUrl @ 0x180509FF8 (CheckSecurityZoneUrl.c)
 */

__int64 __fastcall SHIsSafeToDrop(struct IDataObject *a1, int a2, struct IUnknown *a3, const unsigned __int16 *a4)
{
  unsigned int v8; // ebx
  unsigned __int16 UntrustedDragDropClipboardFormat; // ax
  __int64 v10; // rdx
  unsigned int DWORD; // r14d
  unsigned __int16 v12; // ax
  int v14; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v15[7]; // [rsp+38h] [rbp-80h] BYREF

  v8 = 1;
  UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
  DWORD = DataObj_GetDWORD(a1, UntrustedDragDropClipboardFormat, 0LL);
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
        if ( (unsigned int)PathIsEqualOrSubFolderOfKnownFolders(a4, v10, (__int64)v15, 7u) )
          return 0;
      }
    }
    if ( a2 )
    {
      if ( !(unsigned int)CheckSecurityZoneUrl(a4, DWORD, 8462LL, 0LL, a3) )
      {
        v8 = 1;
        v14 = 0;
        v12 = GetUntrustedDragDropClipboardFormat();
        DataObj_SetBlob(a1, v12, &v14, 4LL);
        return v8;
      }
      return 0;
    }
  }
  return v8;
}
