/*
 * XREFs of DeleteItemsInDataObject @ 0x180243EEC
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18007A740 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DeleteItemsThreadProc@@YAKPEAX@Z @ 0x180250A90 (-DeleteItemsThreadProc@@YAKPEAX@Z.c)
 *     ?SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18029C0A0 (-SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x1802425B0 (-SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z.c)
 *     SHCreateFileOperation @ 0x1804F3798 (SHCreateFileOperation.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 */

__int64 __fastcall DeleteItemsInDataObject(__int64 a1, int a2, IUnknown *a3, struct IDataObject *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // r8
  int v9; // esi
  BOOL v11; // [rsp+30h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-40h] BYREF

  v7 = 0;
  if ( (a2 & 0x400) != 0 )
  {
    v7 = 1108;
  }
  else if ( (a2 & 0x10000000) == 0 && GetKeyState(16) >= 0 )
  {
    v7 = 64;
  }
  if ( (unsigned int)DataObj_GetDWORD(a4, (unsigned __int16)g_cfUIDisplayed, 0LL) )
  {
    v11 = 0;
    SHGetAttributesRequiringElevationFromDataObject(0LL, 1, a4, 32, (unsigned int *)&v11);
    if ( (v11 & 0x20) != 0 )
      v7 |= 0x10000000u;
  }
  v9 = SHCreateFileOperation(a1, v7, v8, &punk);
  if ( v9 >= 0 )
  {
    IUnknown_SetSite(punk, a3);
    v9 = ((__int64 (__fastcall *)(IUnknown *, struct IDataObject *))punk->lpVtbl[6].AddRef)(punk, a4);
    if ( v9 >= 0 )
      v9 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[7].QueryInterface)(punk);
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
  return (unsigned int)v9;
}
