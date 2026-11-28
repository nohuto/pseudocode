/*
 * XREFs of ?IsSkyDriveAvailable@@YA_NXZ @ 0x1804866B8
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18048A824 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

bool IsSkyDriveAvailable(void)
{
  bool v0; // bl
  DWORD pcbData; // [rsp+40h] [rbp+8h] BYREF
  int pvData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  hkey = 0LL;
  if ( (int)SHRegGetCLSIDKey(&unk_1806BF0B8, L"ShellFolder", 1LL) >= 0 )
  {
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"Attributes", 0LL, 0LL, &pvData, &pcbData) >= 0 )
      v0 = (pvData & 0x100000) == 0;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hkey);
  return v0;
}
