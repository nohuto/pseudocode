/*
 * XREFs of HidpWppDumpFdo @ 0x1C0005214
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C001270C (HidClassWppEnableCallback.c)
 *     HidpCreateClientPDOs @ 0x1C0026CB0 (HidpCreateClientPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDDLd @ 0x1C0004A14 (WPP_RECORDER_SF_qDDDLd.c)
 *     WPP_RECORDER_SF_qqLS @ 0x1C0004AF0 (WPP_RECORDER_SF_qqLS.c)
 *     WPP_RECORDER_SF_qLLLLL @ 0x1C0004BE4 (WPP_RECORDER_SF_qLLLLL.c)
 *     WPP_RECORDER_SF_qLid @ 0x1C0004CC0 (WPP_RECORDER_SF_qLid.c)
 *     HidpWppDumpFdoPowerData @ 0x1C0004D7C (HidpWppDumpFdoPowerData.c)
 *     HidpWppDumpCollection @ 0x1C00053C0 (HidpWppDumpCollection.c)
 *     WPP_RECORDER_SF_qDlll @ 0x1C0005FC0 (WPP_RECORDER_SF_qDlll.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 */

PVOID __fastcall HidpWppDumpFdo(__int64 a1)
{
  int v2; // edx
  int v3; // r8d
  int v4; // r9d
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // edx
  PVOID v15; // rcx
  unsigned int v16; // edi
  PVOID result; // rax

  WPP_RECORDER_SF_qDDDLd(
    *(_QWORD *)(a1 + 600),
    *(unsigned __int16 *)(a1 + 36),
    *(unsigned __int16 *)(a1 + 34),
    *(unsigned __int16 *)(a1 + 32));
  WPP_RECORDER_SF_qqLS(*(_QWORD *)(a1 + 600), v2, v3, v4);
  WPP_RECORDER_SF_qLLLLL(*(_QWORD *)(a1 + 600), v5, v6, v7);
  WPP_RECORDER_SF_qLid(*(_QWORD *)(a1 + 600), v8, v9, v10);
  HidpWppDumpFdoPowerData(a1, *(_QWORD *)(a1 + 600), a1 + 1648);
  WPP_RECORDER_SF_qDlll(*(_QWORD *)(a1 + 600), v11, v12, v13);
  v15 = *(PVOID *)(a1 + 80);
  v16 = 0;
  if ( !v15 || (result = MmBadPointer, v15 == MmBadPointer) )
  {
    LOBYTE(v14) = 4;
    return (PVOID)WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 600),
                    v14,
                    2,
                    78,
                    (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids);
  }
  else if ( *(_DWORD *)(a1 + 96) )
  {
    do
      result = (PVOID)HidpWppDumpCollection(a1, *(_QWORD *)(a1 + 80) + 336LL * v16++);
    while ( v16 < *(_DWORD *)(a1 + 96) );
  }
  return result;
}
