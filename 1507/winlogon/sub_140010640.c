/*
 * XREFs of sub_140010640 @ 0x140010640
 * Callers:
 *     ?ShouldSetupExecute@@YAHXZ @ 0x1400103C8 (-ShouldSetupExecute@@YAHXZ.c)
 *     sub_140010460 @ 0x140010460 (sub_140010460.c)
 *     sub_140058074 @ 0x140058074 (sub_140058074.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x14005828C (-IsSetupInProgress@@YAHXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_DS @ 0x140048474 (WPP_SF_DS.c)
 */

__int64 __fastcall sub_140010640(LPCWSTR lpValueName, LPBYTE lpData)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ebx
  LSTATUS v6; // eax
  unsigned __int32 v7; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+18h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  cbData = 4;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, 0x20019u, &hKey);
  v5 = v4;
  if ( v4
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids, v4);
  }
  if ( !v5 )
  {
    v6 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    v5 = v6;
    if ( v6
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        (unsigned int)&WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids,
        v6,
        (__int64)lpValueName);
    }
    v7 = RegCloseKey(hKey);
    if ( v7
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids, v7);
    }
  }
  return v5;
}
