/*
 * XREFs of SHRegSubKeyExistsW @ 0x1801E6824
 * Callers:
 *     ?GetPossibleValues@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801932A0 (-GetPossibleValues@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180193CF0 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegSubKeyExistsW(HKEY a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = a1;
  v2 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 1u, &hKey) )
  {
    RegCloseKey(hKey);
    return 1;
  }
  return v2;
}
