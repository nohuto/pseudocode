/*
 * XREFs of TxfCompareViewIsoEntries @ 0x1C01DD700
 * Callers:
 *     <none>
 * Callees:
 *     NtOfsCollateUlongs @ 0x1C010A7C0 (NtOfsCollateUlongs.c)
 */

__int64 __fastcall TxfCompareViewIsoEntries(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  unsigned int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  char *v6; // [rsp+28h] [rbp-20h]
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF
  char *v8; // [rsp+38h] [rbp-10h]

  v3 = 12;
  if ( a1->TableContext != (PVOID)(*(_QWORD *)(*(_QWORD *)a1->TableContext + 176LL) + 152LL) )
    v3 = 16;
  v5 = v3;
  v7 = v3;
  v8 = a2 + 16;
  v6 = a3 + 16;
  return ConvertFsRtlCompareToGeneric[(int)(NtOfsCollateUlongs(&v7, &v5) + 1)];
}
