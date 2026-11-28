/*
 * XREFs of McTemplateU0jxqNR2j @ 0x1800E818C
 * Callers:
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x1800E7AE4 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x180037870 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0jxqNR2j(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _BYTE v9[16]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v10; // [rsp+30h] [rbp-29h]
  __int64 v11; // [rsp+38h] [rbp-21h]
  __int64 *v12; // [rsp+40h] [rbp-19h]
  __int64 v13; // [rsp+48h] [rbp-11h]
  int *v14; // [rsp+50h] [rbp-9h]
  __int64 v15; // [rsp+58h] [rbp-1h]
  __int64 v16; // [rsp+60h] [rbp+7h]
  int v17; // [rsp+68h] [rbp+Fh]
  int v18; // [rsp+6Ch] [rbp+13h]
  __int64 v19; // [rsp+70h] [rbp+17h]
  __int64 v20; // [rsp+78h] [rbp+1Fh]
  __int64 v21; // [rsp+B8h] [rbp+5Fh] BYREF

  v21 = a4;
  v10 = a3;
  v18 = 0;
  v12 = &v21;
  v11 = 16LL;
  v14 = &a5;
  v16 = a7;
  v13 = 8LL;
  v15 = 4LL;
  v20 = 16LL;
  v17 = 552 * a5;
  v19 = a8;
  return McGenEventWriteUM(
           DiagTrackProvider_Context,
           &SnapTrace_SnappingScenarioInformation,
           6u,
           (_EVENT_DATA_DESCRIPTOR *)v9);
}
