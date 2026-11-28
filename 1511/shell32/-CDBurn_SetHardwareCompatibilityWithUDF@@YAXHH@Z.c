/*
 * XREFs of ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18022B538
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x180249EB0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x18041B6DC (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x18041B8F4 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1800CA8B4 (-_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1801484CC (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x18023A104 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 */

void __fastcall CDBurn_SetHardwareCompatibilityWithUDF(__int64 a1, int a2)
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
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_Sd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          67,
          (unsigned int)&WPP_c976f355a055615e20dd04c029177930_Traceguids,
          (unsigned int)L"UdfIncompatible",
          Data[0]);
    }
    else
    {
      RegDeleteValueW(hKey, L"UdfIncompatible");
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          66LL,
          &WPP_c976f355a055615e20dd04c029177930_Traceguids,
          L"UdfIncompatible");
    }
    RegCloseKey(v4);
  }
}
