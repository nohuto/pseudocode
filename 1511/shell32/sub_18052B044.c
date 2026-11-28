/*
 * XREFs of sub_18052B044 @ 0x18052B044
 * Callers:
 *     EnumerateRegisteredProtocolProgIds @ 0x18052B150 (EnumerateRegisteredProtocolProgIds.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x1800BD814 (SHRegOpenKeyMergeWow64.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall sub_18052B044(HKEY a1, const WCHAR *a2, _DWORD *a3)
{
  int BOOLWithREGSAM; // ebx
  __int64 v5; // r9
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  BOOLWithREGSAM = SHRegOpenKeyMergeWow64(a1, a2, (__int64)a3, &hKey);
  if ( BOOLWithREGSAM >= 0 )
  {
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(hKey, 0LL, L"Hidden", v5, a3);
    if ( BOOLWithREGSAM == -2147024894 )
    {
      *a3 = 0;
      BOOLWithREGSAM = 0;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)BOOLWithREGSAM;
}
