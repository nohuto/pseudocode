/*
 * XREFs of NtfsRemoveClustersFromTPMap @ 0x1C017CD64
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsRemoveClustersFromTPMap(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  char v5; // cl
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r11
  ULONG v8; // r10d
  unsigned int v9; // r11d
  unsigned int v10; // edi
  unsigned int v11; // eax

  v3 = *(unsigned int *)(a1 + 8160);
  if ( a3 >= v3 )
  {
    v5 = *(_BYTE *)(a1 + 480);
    v6 = *(_QWORD *)(a1 + 8184);
    v7 = (a2 + a3) << v5;
    v8 = a2 << v5 > v6
       ? (v6 != 0) + (unsigned int)(((a2 << v5) + *(_QWORD *)(a1 + 8152) - v6 - 1) / *(_QWORD *)(a1 + 8152))
       : v6 != 0;
    if ( v7 >= v6 )
    {
      v9 = (v6 != 0) + (unsigned int)((v7 - v6) / *(_QWORD *)(a1 + 8152));
      if ( v9 > v8 )
      {
        v10 = (v9 - v8) * v3;
        if ( !v8 )
          v10 += v6 / *(unsigned int *)(a1 + 348) - v3;
        v11 = *(_DWORD *)(a1 + 8136);
        if ( v9 == v11 && v11 > 1 )
          v10 += *(_QWORD *)(a1 + 0x2000) / (unsigned __int64)*(unsigned int *)(a1 + 348) - v3;
        RtlClearBits((PRTL_BITMAP)(a1 + 8136), v8, v9 - v8);
        *(_DWORD *)(a1 + 8164) |= 1u;
        *(_QWORD *)(a1 + 280) -= v10;
      }
    }
  }
}
