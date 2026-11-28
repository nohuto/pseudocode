/*
 * XREFs of ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1801672C0
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180164B20 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180165010 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801657E8 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x180166C90 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180167650 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x180167B18 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801683E0 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180168618 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18001DDBC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180071150 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180166AF4 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 */

__int64 __fastcall UtilRegGetString(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        void **a5,
        int a6,
        int a7)
{
  HKEY v9; // r14
  unsigned int v10; // ebx
  LSTATUS v12; // eax
  unsigned int v13; // eax
  LSTATUS ValueW; // eax
  unsigned int v15; // eax
  unsigned __int16 *pvData; // rax
  unsigned __int16 *v17; // rsi
  LSTATUS v18; // eax
  int v19; // eax
  _QWORD *v20; // rcx
  __int64 v21; // rdx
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
    v12 = RegOpenKeyExW(a1, a2, 0, a7 != 0 ? 257 : 1, &hkey);
    if ( v12 )
    {
      v13 = ERROR_HR_FROM_WIN32(v12);
      v10 = v13;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 104LL, &WPP_1be5c1090e5030457e857519c416814d_Traceguids, v13);
      goto LABEL_32;
    }
    a1 = hkey;
  }
  ValueW = RegGetValueW(a1, 0LL, a3, 2u, 0LL, 0LL, &pcbData);
  if ( !ValueW )
  {
    pvData = (unsigned __int16 *)operator new(saturated_mul((unsigned __int64)pcbData >> 1, 2uLL));
    v17 = pvData;
    if ( !pvData )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 105LL, &WPP_1be5c1090e5030457e857519c416814d_Traceguids);
      goto LABEL_32;
    }
    v18 = RegGetValueW(hkey, 0LL, a3, 2u, 0LL, pvData, &pcbData);
    if ( v18 )
    {
      v19 = ERROR_HR_FROM_WIN32(v18);
      v10 = v19;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_31;
      v21 = 106LL;
    }
    else
    {
      v19 = CString::Copy(a5, v17);
      v10 = v19;
      if ( v19 >= 0 )
      {
        v10 = 0;
        goto LABEL_31;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_31;
      v21 = 107LL;
    }
    WPP_SF_D(v20[2], v21, &WPP_1be5c1090e5030457e857519c416814d_Traceguids, (unsigned int)v19);
LABEL_31:
    operator delete(v17);
    goto LABEL_32;
  }
  if ( a4 )
  {
    if ( a6 )
      v15 = UtilExpandEnvVariable(a4, (struct CString *)a5);
    else
      v15 = CString::Copy(a5, (const unsigned __int16 *)a4);
  }
  else
  {
    v15 = ERROR_HR_FROM_WIN32(ValueW);
  }
  v10 = v15;
LABEL_32:
  if ( hkey )
  {
    if ( hkey != v9 )
      RegCloseKey(hkey);
  }
  return v10;
}
