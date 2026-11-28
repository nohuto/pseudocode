/*
 * XREFs of ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x1802097A4
 * Callers:
 *     ?GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x180209488 (-GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x180209570 (-InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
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
    qword_1803C4790 = (__int64)GetProcAddress(Library, "WcmQueryProperty");
    if ( !qword_1803C4790
      || (qword_1803C4798 = (__int64)GetProcAddress(v4, "WcmSetParameter")) == 0
      || (qword_1803C47A0 = (__int64)GetProcAddress(v4, "WcmOpenHandle")) == 0
      || (qword_1803C47A8 = (__int64)GetProcAddress(v4, "WcmCloseHandle")) == 0
      || (qword_1803C47B0 = (__int64)GetProcAddress(v4, "WcmFreeMemory")) == 0 )
    {
      LastError = GetLastError();
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0xAu,
          &WPP_e52d10d3eb9c3b9a48482324f17c347f_Traceguids,
          LastError);
      FreeLibrary(v4);
      v4 = 0LL;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
      WPP_SF_D(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xBu,
        &WPP_e52d10d3eb9c3b9a48482324f17c347f_Traceguids,
        LastError);
  }
  *a1 = v4;
  return LastError;
}
