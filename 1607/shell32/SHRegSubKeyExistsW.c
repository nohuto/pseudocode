/*
 * XREFs of SHRegSubKeyExistsW @ 0x1800872FC
 * Callers:
 *     ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800105A0 (-TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     IsMemberOfCategory @ 0x180087220 (IsMemberOfCategory.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x1800C3278 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?IsShellDefaultCommandExists@@YAHPEBU_GUID@@@Z @ 0x18047C57C (-IsShellDefaultCommandExists@@YAHPEBU_GUID@@@Z.c)
 *     ?_FCMEnabled@@YA_NXZ @ 0x18050276C (-_FCMEnabled@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegSubKeyExistsW(HKEY a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( !RegOpenKeyExW(a1, a2, 0, 1u, &hKey) )
  {
    RegCloseKey(hKey);
    return 1;
  }
  return v2;
}
