/*
 * XREFs of ?FapGetStoreFlightsCount@@YAJAEAK@Z @ 0x180004A60
 * Callers:
 *     ?RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ @ 0x1800049C8 (-RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ.c)
 * Callees:
 *     ?FapOpenMetadataStore@@YAJAEAV?$CAutoHandle@PEAUHKEY__@@@@@Z @ 0x180004B04 (-FapOpenMetadataStore@@YAJAEAV-$CAutoHandle@PEAUHKEY__@@@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FapGetStoreFlightsCount(LPDWORD lpcSubKeys)
{
  int v2; // eax
  unsigned int v3; // edi
  LSTATUS InfoKeyW; // eax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int lpcSubKeysa; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  hKey = 0LL;
  v2 = FapOpenMetadataStore(&hKey);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = (unsigned int)v2;
    v7 = 165LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (unsigned int)"base\\flighting\\clientapi\\lib\\enumeratehelper.cpp",
      (const char *)v6,
      lpcSubKeysa);
    goto LABEL_5;
  }
  InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, lpcSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v3 = InfoKeyW;
  if ( InfoKeyW > 0 )
    v3 = (unsigned __int16)InfoKeyW | 0x80070000;
  if ( (v3 & 0x80000000) != 0 )
  {
    v6 = v3;
    v7 = 168LL;
    goto LABEL_10;
  }
LABEL_5:
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
