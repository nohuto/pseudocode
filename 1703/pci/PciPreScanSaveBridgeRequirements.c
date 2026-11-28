/*
 * XREFs of PciPreScanSaveBridgeRequirements @ 0x1C0041580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPreScanSaveBridgeRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  void *v6; // rcx
  __int64 result; // rax

  if ( a3 && !*(_BYTE *)(a1 + 104) )
  {
    v5 = *(unsigned __int8 *)(a1 + 63);
    v6 = *(void **)(a3 + 8 * v5 + 88);
    if ( v6 )
      ExFreePoolWithTag(v6, 0x42696350u);
    result = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a3 + 8 * v5 + 88) = result;
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  return result;
}
