/*
 * XREFs of ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x1802AB470
 * Callers:
 *     ?GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x1802AB144 (-GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x1802AB234 (-InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 */

__int64 __fastcall LoadWcmApi(HINSTANCE *a1)
{
  DWORD LastError; // edi
  HMODULE Library; // rax
  HMODULE v4; // rbx

  LastError = 0;
  Library = LoadLibraryExW(L"wcmapi.dll", 0LL, 0x800u);
  v4 = Library;
  if ( Library )
  {
    qword_180458888 = (__int64)GetProcAddress(Library, "WcmQueryProperty");
    if ( !qword_180458888
      || (qword_180458890 = (__int64)GetProcAddress(v4, "WcmSetParameter")) == 0
      || (qword_180458898 = (__int64)GetProcAddress(v4, "WcmOpenHandle")) == 0
      || (qword_1804588A0 = (__int64)GetProcAddress(v4, "WcmCloseHandle")) == 0
      || (qword_1804588A8 = (__int64)GetProcAddress(v4, "WcmFreeMemory")) == 0 )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_43983cd951f531bbc3191fe3b84643ab_Traceguids, LastError);
      FreeLibrary(v4);
      v4 = 0LL;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_43983cd951f531bbc3191fe3b84643ab_Traceguids, LastError);
  }
  *a1 = v4;
  return LastError;
}
