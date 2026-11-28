/*
 * XREFs of ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18026C0B8
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804A3D7C (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18012D7A8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1802738A8 (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     WPP_SF_Sd @ 0x18027AF54 (WPP_SF_Sd.c)
 *     WPP_SF_SS @ 0x18027B068 (WPP_SF_SS.c)
 *     WPP_SF_dS @ 0x18027B344 (WPP_SF_dS_ea_18027B344.c)
 */

void __fastcall CDBurn_SetMasteredBurn(unsigned int a1, BYTE *lpData, int a3)
{
  __int64 v5; // rax
  HKEY v6; // rdi
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_dS(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)lpData, a3, a1, (__int64)lpData);
  if ( (int)_GetVolumeNameForDriveIndex(a1, v8) >= 0 && (int)CCDBurn::_GetCachedMediaInfoKey(v8, hKey, 1) >= 0 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&lpData[2 * v5] );
    v6 = hKey[0];
    RegSetValueExW(hKey[0], L"Disc Label", 0, 1u, lpData, 2 * v5 + 2);
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        64,
        (unsigned int)&WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
        (unsigned int)L"Disc Label",
        (__int64)lpData);
    LODWORD(hKey[0]) = 1;
    RegSetValueExW(v6, L"Mastered", 0, 4u, (const BYTE *)hKey, 4u);
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        65,
        (unsigned int)&WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids,
        (unsigned int)L"Mastered",
        (char)hKey[0]);
    RegCloseKey(v6);
  }
}
