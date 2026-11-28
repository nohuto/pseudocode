/*
 * XREFs of ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x18022D0C0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1801484CC (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ShellExecuteW @ 0x1801537E0 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x180237C28 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x18041B8F4 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 */

void __fastcall PrepareDiscForBurnRunDllW(HWND a1, HINSTANCE a2, unsigned __int16 *a3)
{
  HRESULT v5; // esi
  LPCWSTR *v6; // rax
  LPCWSTR *v7; // rbx
  unsigned int HasFiles; // edi
  __int64 DriveNumberW; // rbp
  WCHAR Directory[2]; // [rsp+30h] [rbp-248h] BYREF
  int pNumArgs; // [rsp+34h] [rbp-244h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = SHCoInitialize();
  if ( v5 >= 0 && !SHRestricted(REST_NOCDBURNING) )
  {
    v6 = (LPCWSTR *)CommandLineToArgvW(a3, &pNumArgs);
    v7 = v6;
    if ( v6 )
    {
      if ( pNumArgs == 1 )
      {
        HasFiles = 0;
        DriveNumberW = (unsigned int)PathGetDriveNumberW(*v6);
        if ( (int)_GetVolumeNameForDriveIndex(DriveNumberW, v13) < 0
          || (HasFiles = CCDBurn::_StagingAreaHasFiles(v13)) == 0 )
        {
          *(_DWORD *)Directory = 0;
          pcbData = 4;
          if ( !SHGetValueW(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                  L"DefaultToMastered",
                  0LL,
                  Directory,
                  &pcbData) )
            HasFiles = *(_DWORD *)Directory;
        }
        SetProcessDPIAware();
        if ( (unsigned int)CUdfFormatter::ShowPrepareDiscDialog(a1, (unsigned int)DriveNumberW, HasFiles) == 3 )
          ShellExecuteW(0LL, 0LL, *v7, 0LL, 0LL, 1);
      }
      LocalFree(v7);
    }
  }
  if ( !v5 )
    CoUninitialize();
}
