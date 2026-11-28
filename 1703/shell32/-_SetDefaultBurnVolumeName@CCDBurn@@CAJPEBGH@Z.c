/*
 * XREFs of ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1801B63A4
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801A9F1C (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1801B38E4 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x1801B1838 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801B274C (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     WPP_SF_S @ 0x1801B9284 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801B92DC (WPP_SF_Sd.c)
 *     WPP_SF_SS @ 0x1801B93E0 (WPP_SF_SS.c)
 */

__int64 __fastcall CCDBurn::_SetDefaultBurnVolumeName(BYTE *a1, int a2)
{
  LSTATUS v4; // eax
  int DriveIndexForVolumeName; // ebx
  __int64 v6; // rax
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  int Data; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR pszPath[264]; // [rsp+68h] [rbp-A0h] BYREF

  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  DriveIndexForVolumeName = v4;
  if ( v4 > 0 )
    DriveIndexForVolumeName = (unsigned __int16)v4 | 0x80070000;
  if ( DriveIndexForVolumeName >= 0 )
  {
    if ( a2 )
    {
      v9 = RegDeleteValueW(hKey, L"CD Recorder Drive");
      DriveIndexForVolumeName = v9;
      if ( v9 > 0 )
        DriveIndexForVolumeName = (unsigned __int16)v9 | 0x80070000;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
          L"CD Recorder Drive");
      }
      if ( DriveIndexForVolumeName >= 0 )
      {
        v10 = RegDeleteValueW(hKey, L"DriveIndex");
        DriveIndexForVolumeName = v10;
        if ( v10 > 0 )
          DriveIndexForVolumeName = (unsigned __int16)v10 | 0x80070000;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            13LL,
            &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
            L"DriveIndex");
        }
      }
    }
    else
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&a1[2 * v6] );
      v7 = RegSetValueExW(hKey, L"CD Recorder Drive", 0, 1u, a1, 2 * v6 + 2);
      DriveIndexForVolumeName = v7;
      if ( v7 > 0 )
        DriveIndexForVolumeName = (unsigned __int16)v7 | 0x80070000;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          10,
          (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
          (unsigned int)L"CD Recorder Drive",
          (__int64)a1);
      }
      if ( DriveIndexForVolumeName >= 0 )
      {
        DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName((char *)a1, &Data);
        if ( DriveIndexForVolumeName >= 0 )
        {
          v8 = RegSetValueExW(hKey, L"DriveIndex", 0, 4u, (const BYTE *)&Data, 4u);
          DriveIndexForVolumeName = v8;
          if ( v8 > 0 )
            DriveIndexForVolumeName = (unsigned __int16)v8 | 0x80070000;
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              11,
              (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
              (unsigned int)L"DriveIndex",
              Data);
          }
          if ( DriveIndexForVolumeName >= 0 )
          {
            DriveIndexForVolumeName = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)a1, pszPath);
            if ( DriveIndexForVolumeName >= 0 )
              DriveIndexForVolumeName = SHSetKnownFolderPath(&FOLDERID_CDBurning, 0, 0LL, pszPath);
          }
        }
      }
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)DriveIndexForVolumeName;
}
