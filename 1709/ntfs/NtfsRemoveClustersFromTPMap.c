/*
 * XREFs of NtfsRemoveClustersFromTPMap @ 0x1C01AF6E4
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsRemoveClustersFromTPMap(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  char v5; // cl
  __int64 v6; // r9
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  ULONG v9; // r10d
  unsigned int v10; // r9d
  unsigned int v11; // edi
  unsigned int v12; // eax

  v3 = *(unsigned int *)(a1 + 8160);
  if ( a3 >= v3 )
  {
    v5 = *(_BYTE *)(a1 + 480);
    v6 = a2 + a3;
    v7 = *(_QWORD *)(a1 + 8184);
    v8 = v6 << v5;
    v9 = a2 << v5 > v7
       ? (v7 != 0) + (unsigned int)(((a2 << v5) + *(_QWORD *)(a1 + 8152) - v7 - 1) / *(_QWORD *)(a1 + 8152))
       : v7 != 0;
    if ( v8 >= v7 )
    {
      v10 = (v7 != 0) + (unsigned int)((v8 - v7) / *(_QWORD *)(a1 + 8152));
      if ( v10 > v9 )
      {
        v11 = (v10 - v9) * v3;
        if ( !v9 )
          v11 += v7 / *(unsigned int *)(a1 + 348) - v3;
        v12 = *(_DWORD *)(a1 + 8136);
        if ( v10 == v12 && v12 > 1 )
          v11 += *(_QWORD *)(a1 + 0x2000) / (unsigned __int64)*(unsigned int *)(a1 + 348) - v3;
        RtlClearBits((PRTL_BITMAP)(a1 + 8136), v9, v10 - v9);
        *(_DWORD *)(a1 + 8164) |= 1u;
        *(_QWORD *)(a1 + 280) -= v11;
      }
    }
  }
}
