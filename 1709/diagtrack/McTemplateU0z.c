/*
 * XREFs of McTemplateU0z @ 0x1800553E0
 * Callers:
 *     ?SetVortexRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180054F88 (-SetVortexRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x180037870 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0z(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v3; // rax
  int v4; // ecx
  _BYTE v6[16]; // [rsp+20h] [rbp-38h] BYREF
  const wchar_t *v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]

  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v9 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v7 = a3;
  return McGenEventWriteUM(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           &Upload_UnconfiguredDynamicRegion,
           2u,
           (_EVENT_DATA_DESCRIPTOR *)v6);
}
