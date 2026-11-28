/*
 * XREFs of ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18002B1AC
 * Callers:
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18002ABCC (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002ACC4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002B33C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180103418 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18002C1B0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180103A90 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 */

__int64 __fastcall UtilRegGetString(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        struct CString *a5,
        int a6,
        int a7)
{
  HKEY v9; // r14
  unsigned int v10; // ebx
  LSTATUS v11; // eax
  LSTATUS ValueW; // eax
  void *pvData; // rsi
  LSTATUS v14; // eax
  int v15; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  HKEY hkey; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF

  pcbData = 0;
  v9 = a1;
  hkey = a1;
  v10 = -2147467259;
  if ( !a5 )
    return 2147942487LL;
  if ( a2 || a7 )
  {
    v11 = RegOpenKeyExW(a1, a2, 0, (a7 != 0 ? 0x100 : 0) | 1, &hkey);
    if ( v11 )
    {
      v17 = ERROR_HR_FROM_WIN32(v11);
      v10 = v17;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_1438802b7369676459f81a17b26b9dfe_Traceguids, v17);
      goto LABEL_11;
    }
    a1 = hkey;
  }
  ValueW = RegGetValueW(a1, 0LL, a3, 2u, 0LL, 0LL, &pcbData);
  if ( !ValueW )
  {
    pvData = operator new(saturated_mul((unsigned __int64)pcbData >> 1, 2uLL));
    if ( !pvData )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_1438802b7369676459f81a17b26b9dfe_Traceguids);
      goto LABEL_11;
    }
    v14 = RegGetValueW(hkey, 0LL, a3, 2u, 0LL, pvData, &pcbData);
    if ( v14 )
    {
      v15 = ERROR_HR_FROM_WIN32(v14);
      v10 = v15;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_10;
      v20 = 73LL;
    }
    else
    {
      v15 = CString::Copy(a5, (const unsigned __int16 *)pvData);
      v10 = v15;
      if ( v15 >= 0 )
      {
        v10 = 0;
LABEL_10:
        operator delete(pvData);
        goto LABEL_11;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_10;
      v20 = 74LL;
    }
    WPP_SF_D(v19[2], v20, &WPP_1438802b7369676459f81a17b26b9dfe_Traceguids, (unsigned int)v15);
    goto LABEL_10;
  }
  if ( a4 )
  {
    if ( a6 )
      v18 = UtilExpandEnvVariable(a4, a5);
    else
      v18 = CString::Copy(a5, (const unsigned __int16 *)a4);
  }
  else
  {
    v18 = ERROR_HR_FROM_WIN32(ValueW);
  }
  v10 = v18;
LABEL_11:
  if ( hkey )
  {
    if ( hkey != v9 )
      RegCloseKey(hkey);
  }
  return v10;
}
