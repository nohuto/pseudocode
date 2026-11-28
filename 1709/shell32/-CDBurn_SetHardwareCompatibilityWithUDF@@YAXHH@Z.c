/*
 * XREFs of ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1801AA87C
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801EFCE0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1803ACFF0 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803AD1D0 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800EED14 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1800EF0FC (-_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x1801B9864 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801B9AA4 (WPP_SF_Sd.c)
 */

void __fastcall CDBurn_SetHardwareCompatibilityWithUDF(int a1, int a2)
{
  bool v3; // zf
  HKEY v4; // rbx
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v7[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (int)_GetVolumeNameForDriveIndex(a1, v7) >= 0 && (int)CCDBurn::_GetCachedDriveInfoKey(v7, &hKey, 1) >= 0 )
  {
    v3 = a2 == 0;
    v4 = hKey;
    if ( v3 )
    {
      *(_DWORD *)Data = 1;
      RegSetValueExW(hKey, L"UdfIncompatible", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          66,
          (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
          (unsigned int)L"UdfIncompatible",
          Data[0]);
      }
    }
    else
    {
      RegDeleteValueW(hKey, L"UdfIncompatible");
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          65LL,
          &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
          L"UdfIncompatible");
      }
    }
    RegCloseKey(v4);
  }
}
