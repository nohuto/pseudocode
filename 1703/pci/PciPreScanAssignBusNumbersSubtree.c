/*
 * XREFs of PciPreScanAssignBusNumbersSubtree @ 0x1C0051250
 * Callers:
 *     PciPreScanBus @ 0x1C002F0F0 (PciPreScanBus.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007CF8 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0007D98 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     PciPreScanTraverseSubtree @ 0x1C0041460 (PciPreScanTraverseSubtree.c)
 */

void __fastcall PciPreScanAssignBusNumbersSubtree(__int64 a1, int a2, unsigned __int8 a3, __int64 a4)
{
  ULONGLONG v6; // rdx
  int v7; // ecx
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // eax
  unsigned int hProvider; // [rsp+30h] [rbp-59h] BYREF
  int hProvider_4; // [rsp+34h] [rbp-55h] BYREF
  int v13; // [rsp+38h] [rbp-51h] BYREF
  int v14; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v15; // [rsp+40h] [rbp-49h] BYREF
  int v16; // [rsp+44h] [rbp-45h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-39h] BYREF
  int *p_hProvider_4; // [rsp+70h] [rbp-19h]
  int v19; // [rsp+78h] [rbp-11h]
  int v20; // [rsp+7Ch] [rbp-Dh]
  int *v21; // [rsp+80h] [rbp-9h]
  int v22; // [rsp+88h] [rbp-1h]
  int v23; // [rsp+8Ch] [rbp+3h]
  int *v24; // [rsp+90h] [rbp+7h]
  int v25; // [rsp+98h] [rbp+Fh]
  int v26; // [rsp+9Ch] [rbp+13h]
  int *v27; // [rsp+A0h] [rbp+17h]
  int v28; // [rsp+A8h] [rbp+1Fh]
  int v29; // [rsp+ACh] [rbp+23h]
  int *v30; // [rsp+B0h] [rbp+27h]
  int v31; // [rsp+B8h] [rbp+2Fh]
  int v32; // [rsp+BCh] [rbp+33h]

  hProvider = 0;
  *(_DWORD *)(a1 + 72) = a2;
  *(_DWORD *)(a1 + 68) = a3;
  PciPreScanTraverseSubtree(
    a1,
    (void (__fastcall *)(__int64, __int64, __int64))PciPreScanAssignBridgeBusNumbers,
    (__int64)&hProvider,
    a4,
    0);
  if ( hProvider && (unsigned int)dword_1C00260D0 > 5 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)hProvider, v6) )
    {
      v10 = *(unsigned __int8 *)(a1 + 63);
      v20 = 0;
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v13 = v10;
      v15 = *(unsigned __int8 *)(a1 + 78);
      v16 = *(unsigned __int8 *)(a1 + 80);
      p_hProvider_4 = &hProvider_4;
      v21 = &v13;
      v24 = &v14;
      v27 = &v15;
      v14 = v7;
      v30 = &v16;
      hProvider_4 = a2;
      v19 = 4;
      v22 = 4;
      v25 = 4;
      v28 = 4;
      v31 = 4;
      TlgWrite((TraceLoggingHProvider)4, &unk_1C001E672, v8, v9, 7u, &pData);
    }
  }
}
