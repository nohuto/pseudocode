/*
 * XREFs of Template_jxqNR2j @ 0x18013524C
 * Callers:
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z @ 0x180134D04 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jxqNR2j(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD v9[7]; // [rsp+20h] [rbp-39h] BYREF
  int v10; // [rsp+58h] [rbp-1h]
  int v11; // [rsp+5Ch] [rbp+3h]
  __int64 v12; // [rsp+60h] [rbp+7h]
  __int64 v13; // [rsp+68h] [rbp+Fh]
  __int64 v14; // [rsp+B8h] [rbp+5Fh] BYREF

  v14 = a4;
  v9[0] = a3;
  v11 = 0;
  v9[2] = &v14;
  v9[1] = 16LL;
  v9[4] = &a5;
  v9[6] = a7;
  v9[3] = 8LL;
  v9[5] = 4LL;
  v13 = 16LL;
  v10 = 552 * a5;
  v12 = a8;
  return EventWrite(
           Microsoft_Windows_DiagTrackHandle,
           &SnapTrace_SnappingScenarioInformation,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
