/*
 * XREFs of NtfsConstructFilePath @ 0x1C00415EC
 * Callers:
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 * Callees:
 *     NtfsFileNameViaLcb @ 0x1C00471B0 (NtfsFileNameViaLcb.c)
 *     NtfsLookupNameLengthViaLcb @ 0x1C0047340 (NtfsLookupNameLengthViaLcb.c)
 *     NtfsReleaseFcbTable @ 0x1C01172F8 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C011730C (NtfsAcquireFcbTableShared.c)
 */

char __fastcall NtfsConstructFilePath(__int64 a1, _UNICODE_STRING *a2, unsigned int *a3, __int64 a4, __int64 *a5)
{
  __int64 *v5; // rax
  __int64 *v6; // rsi
  bool v9; // zf
  __int64 v10; // r12
  int v11; // edi
  _WORD *v12; // rax
  unsigned __int64 v13; // rbx
  const UNICODE_STRING *v14; // r15
  __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v20; // bp
  __int64 v21; // rax
  char v22; // dl
  __int16 v23; // cx
  bool v24; // cf
  __int64 v25; // rcx
  unsigned int v26; // edi
  WCHAR *PoolWithTag; // rax
  WCHAR *v28; // rsi
  unsigned int v30; // edi
  __int64 Buffer[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v32; // [rsp+70h] [rbp+8h] BYREF
  unsigned int *v33; // [rsp+80h] [rbp+18h]
  char v34; // [rsp+88h] [rbp+20h] BYREF

  v33 = a3;
  v5 = a5;
  v6 = &v32;
  v9 = a5 == 0LL;
  a2->Buffer = 0LL;
  *(_DWORD *)&a2->Length = 0;
  v10 = 0LL;
  if ( !v9 )
    v6 = v5;
  v11 = 0;
  v12 = *(_WORD **)(a1 + 72);
  v13 = 0LL;
  v14 = 0LL;
  if ( v12 && *v12 == 6 )
  {
    *(_BYTE *)v6 = 1;
    v32 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
    v15 = *(_QWORD *)(v32 + 48);
    if ( !a3 )
      return 1;
    v16 = *(_QWORD *)(a1 + 64);
    Buffer[0] = *(_QWORD *)a3;
    NtfsAcquireFcbTableShared(0LL, v16);
    v17 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 64) + 1408LL), Buffer);
    v18 = *(_QWORD *)(a1 + 64);
    a5 = v17;
    NtfsReleaseFcbTable(v19, v18);
    if ( a5 && (v10 = a5[1]) != 0 )
    {
      if ( *(_QWORD *)(v10 + 40) != v10 + 40 )
      {
        v20 = 1;
        v11 = NtfsLookupNameLengthViaLcb(v10, &v34);
LABEL_31:
        if ( v11 )
        {
          v26 = v11 + 2;
          if ( v26 > 0xFFFF )
            v26 = 65534;
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, v26, 0x4E46744Eu);
          v28 = PoolWithTag;
          if ( PoolWithTag )
          {
            a2->MaximumLength = v26;
            v30 = v26 - 2;
            a2->Buffer = PoolWithTag;
            a2->Length = 0;
            if ( v14 )
              RtlAppendUnicodeStringToString(a2, v14);
            if ( v13 )
              RtlAppendUnicodeStringToString(a2, (PCUNICODE_STRING)v13);
            if ( v20 )
            {
              NtfsFileNameViaLcb(v10, v28, v30, v30, Buffer[0]);
              a2->Length = v30;
            }
          }
        }
        return 1;
      }
      v21 = *(unsigned int *)(v10 + 8);
      if ( (unsigned int)v21 >= 0x10 )
      {
        if ( v15 )
        {
          v22 = *(_BYTE *)(a1 + 24);
          if ( v22 || (*(_DWORD *)(v32 + 16) & 0x2000) == 0 )
          {
            v13 = v15 + 88;
            v23 = *(_WORD *)(v15 + 88);
            if ( v23 )
            {
              if ( **(_WORD **)(v15 + 96) != 92 )
                goto LABEL_19;
LABEL_27:
              if ( v13 )
                v11 = *(unsigned __int16 *)v13;
              v20 = 0;
              if ( v14 )
                v11 += v14->Length;
              goto LABEL_31;
            }
            if ( *(_QWORD *)(v15 + 64) && !v22 )
            {
LABEL_19:
              v24 = v23 != 0;
              v25 = *(_QWORD *)(v15 + 64);
              v13 &= -(__int64)v24;
              if ( v25 && *(_WORD *)(v25 + 88) )
                v14 = (const UNICODE_STRING *)(v25 + 88);
              goto LABEL_27;
            }
          }
        }
        v13 = 0LL;
        goto LABEL_27;
      }
    }
    else
    {
      v21 = *v33;
    }
    if ( (unsigned int)v21 >= 0xC )
    {
      *(_BYTE *)v6 = 0;
      v13 = (unsigned __int64)&NtfsSystemFiles;
    }
    else
    {
      v13 = (unsigned __int64)&NtfsSystemFiles + 16 * v21;
    }
    goto LABEL_27;
  }
  *(_BYTE *)v6 = 0;
  return 0;
}
