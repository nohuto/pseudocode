/*
 * XREFs of TxfCompareNameForTxfLogging @ 0x1C01E4E48
 * Callers:
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1C0028B64 (TxfMakeRmRelativeNormalizedName.c)
 */

bool __fastcall TxfCompareNameForTxfLogging(__int64 a1, unsigned __int16 *a2, __int64 a3, unsigned __int16 *a4)
{
  __int64 v4; // rax
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rsi
  SIZE_T v11; // r8
  const void *v12; // rdx
  const void *v13; // rcx
  unsigned __int16 v14; // [rsp+20h] [rbp-18h] BYREF
  void *Source1; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(a3 + 168);
  v7 = *(_DWORD *)(v4 + 8);
  if ( v7 == 5 || (v8 = *(_QWORD *)(v4 + 288), *(_DWORD *)(v8 + 88) == v7) )
  {
    if ( *a4 != *a2 )
      return 0;
    v12 = (const void *)*((_QWORD *)a2 + 1);
    v13 = (const void *)*((_QWORD *)a4 + 1);
    v11 = *a4;
  }
  else
  {
    TxfMakeRmRelativeNormalizedName(v8, a3 + 632, (__int64)&v14);
    v9 = v14;
    if ( *a4 + v14 + 2LL != *a2
      || RtlCompareMemory(Source1, *((const void **)a2 + 1), v14) != v9
      || RtlCompareMemory(L"\\", (const void *)(v9 + *((_QWORD *)a2 + 1)), 2uLL) != 2 )
    {
      return 0;
    }
    v11 = *a4;
    v12 = (const void *)(*((_QWORD *)a2 + 1) + v9 + 2);
    v13 = (const void *)*((_QWORD *)a4 + 1);
  }
  return RtlCompareMemory(v13, v12, v11) == *a4;
}
