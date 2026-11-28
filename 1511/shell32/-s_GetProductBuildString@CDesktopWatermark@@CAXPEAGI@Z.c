/*
 * XREFs of ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180058408
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005B22C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDesktopWatermark::s_GetProductBuildString(unsigned __int16 *a1)
{
  UINT v2; // edx
  int StringW; // eax
  char *Environment; // [rsp+20h] [rbp-E0h]
  int v5; // [rsp+30h] [rbp-D0h] BYREF
  char *v6; // [rsp+38h] [rbp-C8h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+78h] [rbp-88h]
  int v9; // [rsp+80h] [rbp-80h]
  __int64 v10; // [rsp+88h] [rbp-78h]
  __int64 v11; // [rsp+90h] [rbp-70h]
  int v12; // [rsp+98h] [rbp-68h]
  __int64 v13; // [rsp+A0h] [rbp-60h]
  int v14; // [rsp+A8h] [rbp-58h]
  WCHAR v15[128]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[128]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v17; // [rsp+2B0h] [rbp+1B0h] BYREF

  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x8154u, Buffer, 128);
  v15[0] = 0;
  if ( RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BC"
                 "D0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195A"
                 "EB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052D"
                 "D244A647306A76B8178FA215F344") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052DD244A64730"
                 "6A76B8178FA215F344") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052DD244A647306A76B8178FA215F344") >= 0 )
  {
    v2 = 33110;
  }
  else
  {
    if ( !MEMORY[0x7FFE02C8] )
      goto LABEL_12;
    v2 = 33109;
  }
  StringW = LoadStringW(g_hinst, v2, v15, 128);
  CDesktopWatermark::s_fBuildStringRequired = 1;
  if ( StringW <= 0 )
LABEL_12:
    CDesktopWatermark::s_fBuildStringRequired = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"CurrentBuildNumber";
  QueryTable.Flags = 32;
  QueryTable.DefaultType = 0;
  QueryTable.EntryContext = &v5;
  QueryTable.DefaultData = 0LL;
  v6 = &v17;
  QueryTable.DefaultLength = 0;
  v8 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  v5 = 0x1000000;
  RtlQueryRegistryValuesEx(3u, &pvParam, &QueryTable, 0LL, 0LL);
  Environment = v6;
  *a1 = 0;
  StringCchPrintfW(a1, 0x190uLL, Buffer, v15, Environment);
}
