/*
 * XREFs of TxfCheckName @ 0x1C0028F40
 * Callers:
 *     NtfsAddNameToParent @ 0x1C00E1584 (NtfsAddNameToParent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     TxfLookupIsoName @ 0x1C0154F24 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0155170 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckName(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  const void *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rsi
  unsigned int v11; // ebx
  __int16 v12; // ax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int16 v16; // dx
  unsigned __int16 v17; // cx
  __int16 v18; // ax
  bool v19; // zf
  __int64 v21; // [rsp+30h] [rbp-48h] BYREF
  __int16 v22; // [rsp+38h] [rbp-40h] BYREF
  char v23; // [rsp+3Ah] [rbp-3Eh]
  char v24; // [rsp+3Bh] [rbp-3Dh]
  __int64 v25; // [rsp+40h] [rbp-38h]
  __int64 v26; // [rsp+80h] [rbp+8h] BYREF
  __int64 v27; // [rsp+88h] [rbp+10h]

  v27 = a2;
  v7 = 0LL;
  v21 = 0LL;
  if ( (*(_DWORD *)(a1 + 396) & 0x80000) != 0 )
    return 2LL;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
  v22 = 0;
  v23 = (unsigned __int64)*a3 >> 1;
  v24 = 0;
  v25 = *((_QWORD *)a3 + 1);
  v8 = TxfLookupIsoName(*(_QWORD *)(a2 + 512), &v22, 0LL, 0LL, &v26);
  if ( v8 )
  {
    if ( (unsigned __int16)((*(_WORD *)v8 & 3) - 1) > 1u )
      v10 = 0LL;
    else
      v10 = *(_QWORD *)(v8 + 8);
    v11 = 2;
    if ( (*(_WORD *)v8 & 2) != 0 )
    {
      if ( v10 )
      {
        if ( (*(_BYTE *)v10 & 0x10) != 0 )
        {
LABEL_29:
          v11 = 0;
        }
        else
        {
          v22 = 4;
          v23 = *(_BYTE *)(v10 + 2);
          v24 = 0;
          v12 = *(_WORD *)v10 & 3;
          if ( v12 )
          {
            if ( v12 == 1 )
            {
              v13 = v10 + 16;
            }
            else
            {
              v19 = v12 == 2;
              v13 = v10 + 102;
              if ( !v19 )
                v13 = 0LL;
            }
          }
          else
          {
            v13 = *(_QWORD *)(v10 + 8);
          }
          v25 = v13;
          while ( 1 )
          {
            v14 = *(_QWORD *)(a2 + 512);
            v15 = v21 ? TxfLookupNextIsoName(v14, &v22, v9, &v21, &v26) : TxfLookupIsoName(v14, &v22, 0LL, &v21, &v26);
            if ( !v15 )
              break;
            v16 = *(_WORD *)v15;
            if ( (*(_WORD *)v15 & 1) != 0 && v26 != *(_QWORD *)(v15 + 8)
              || (v16 & 2) != 0 && (v26 != v15 || (v16 & 0x10) != 0) )
            {
              goto LABEL_29;
            }
          }
          v17 = 2 * *(unsigned __int8 *)(v10 + 2);
          *(_WORD *)a4 = v17;
          v18 = *(_WORD *)v10 & 3;
          if ( v18 )
          {
            if ( v18 == 1 )
            {
              v7 = (const void *)(v10 + 16);
            }
            else if ( v18 == 2 )
            {
              v7 = (const void *)(v10 + 102);
            }
          }
          else
          {
            v7 = *(const void **)(v10 + 8);
          }
          memmove(*(void **)(a4 + 8), v7, v17);
        }
      }
    }
    else
    {
      v11 = 1;
    }
  }
  else
  {
    v11 = 2;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
  return v11;
}
