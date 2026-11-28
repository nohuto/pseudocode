/*
 * XREFs of PciPreScanSaveBridgeRequirements @ 0x1C0046150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPreScanSaveBridgeRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 result; // rax

  if ( a3 && !*(_BYTE *)(a1 + 120) )
  {
    v5 = *(unsigned __int8 *)(a1 + 63);
    v6 = *(void **)(a3 + 8 * v5 + 88);
    if ( v6 )
      ExFreePoolWithTag(v6, 0x42696350u);
    v7 = *(_QWORD *)(a1 + 88);
    if ( !*(_BYTE *)v7 )
      *(_QWORD *)(v7 + 8) += *(_QWORD *)(a1 + 96);
    v8 = *(_QWORD *)(a1 + 88);
    if ( !*(_BYTE *)(v8 + 32) )
      *(_QWORD *)(v8 + 40) += *(_QWORD *)(a1 + 104);
    result = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a3 + 8 * v5 + 88) = result;
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  return result;
}
