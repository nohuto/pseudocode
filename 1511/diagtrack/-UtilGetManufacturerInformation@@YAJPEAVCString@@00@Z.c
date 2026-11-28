/*
 * XREFs of ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18002ABCC
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002ACC4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18002B1AC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

__int64 __fastcall UtilGetManufacturerInformation(struct CString *a1, struct CString *a2, struct CString *a3)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( a1 )
  {
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation", 0, 1u, &hKey);
    if ( v6 )
    {
      v7 = ERROR_HR_FROM_WIN32(v6);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, &WPP_1438802b7369676459f81a17b26b9dfe_Traceguids, v7);
    }
    else
    {
      UtilRegGetString(hKey, 0LL, L"SystemManufacturer", 0LL, a1, 0, 0);
      if ( a2 )
        UtilRegGetString(hKey, 0LL, L"SystemProductName", 0LL, a2, 0, 0);
      if ( a3 )
        UtilRegGetString(hKey, 0LL, L"BIOSVersion", 0LL, a3, 0, 0);
      v7 = 0;
    }
    if ( hKey )
      RegCloseKey(hKey);
    return v7;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_1438802b7369676459f81a17b26b9dfe_Traceguids);
    return 2147942487LL;
  }
}
