/*
 * XREFs of TxfCheckName @ 0x1C0045824
 * Callers:
 *     NtfsAddNameToParent @ 0x1C00DFE40 (NtfsAddNameToParent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     TxfLookupIsoName @ 0x1C014ABFC (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C01DE890 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckName(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  const void *v7; // rdi
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int16 v12; // ax
  __int64 v13; // rax
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // rax
  __int16 v17; // dx
  unsigned __int16 v18; // cx
  __int16 v19; // ax
  __int64 v20; // [rsp+30h] [rbp-48h] BYREF
  __int16 v21; // [rsp+38h] [rbp-40h] BYREF
  char v22; // [rsp+3Ah] [rbp-3Eh]
  char v23; // [rsp+3Bh] [rbp-3Dh]
  __int64 v24; // [rsp+40h] [rbp-38h]
  __int64 v25; // [rsp+80h] [rbp+8h] BYREF
  __int64 v26; // [rsp+88h] [rbp+10h]

  v26 = a2;
  v7 = 0LL;
  v20 = 0LL;
  if ( (*(_DWORD *)(a1 + 396) & 0x80000) != 0 )
    return 2LL;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
  v21 = 0;
  v22 = (unsigned __int64)*a3 >> 1;
  v23 = 0;
  v24 = *((_QWORD *)a3 + 1);
  v9 = TxfLookupIsoName(*(_QWORD *)(a2 + 512), &v21, 0LL, 0LL, &v25);
  if ( v9 )
  {
    if ( (unsigned __int16)((*(_WORD *)v9 & 3) - 1) <= 1u )
      v11 = *(_QWORD *)(v9 + 8);
    else
      v11 = 0LL;
    v10 = 2;
    if ( (*(_WORD *)v9 & 2) != 0 )
    {
      if ( v11 )
      {
        if ( (*(_BYTE *)v11 & 0x10) != 0 )
        {
LABEL_24:
          v10 = 0;
        }
        else
        {
          v21 = 4;
          v22 = *(_BYTE *)(v11 + 2);
          v23 = 0;
          v12 = *(_WORD *)v11 & 3;
          if ( v12 )
          {
            if ( v12 == 1 )
            {
              v13 = v11 + 16;
            }
            else
            {
              v14 = v12 == 2;
              v13 = v11 + 102;
              if ( !v14 )
                v13 = 0LL;
            }
          }
          else
          {
            v13 = *(_QWORD *)(v11 + 8);
          }
          v24 = v13;
          while ( 1 )
          {
            v15 = *(_QWORD *)(a2 + 512);
            v16 = v20 ? TxfLookupNextIsoName(v15, &v21, 0LL, &v20, &v25) : TxfLookupIsoName(v15, &v21, 0LL, &v20, &v25);
            if ( !v16 )
              break;
            v17 = *(_WORD *)v16;
            if ( (*(_WORD *)v16 & 1) != 0 && v25 != *(_QWORD *)(v16 + 8)
              || (v17 & 2) != 0 && (v25 != v16 || (v17 & 0x10) != 0) )
            {
              goto LABEL_24;
            }
          }
          v18 = 2 * *(unsigned __int8 *)(v11 + 2);
          *(_WORD *)a4 = v18;
          v19 = *(_WORD *)v11 & 3;
          if ( v19 )
          {
            if ( v19 == 1 )
            {
              v7 = (const void *)(v11 + 16);
            }
            else if ( v19 == 2 )
            {
              v7 = (const void *)(v11 + 102);
            }
          }
          else
          {
            v7 = *(const void **)(v11 + 8);
          }
          memmove(*(void **)(a4 + 8), v7, v18);
        }
      }
    }
    else
    {
      v10 = 1;
    }
  }
  else
  {
    v10 = 2;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
  return v10;
}
