/*
 * XREFs of NtfsConstructFilePath @ 0x1C0045C90
 * Callers:
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 * Callees:
 *     NtfsFileNameViaLcb @ 0x1C004AA88 (NtfsFileNameViaLcb.c)
 *     NtfsLookupNameLengthViaLcb @ 0x1C004ADD8 (NtfsLookupNameLengthViaLcb.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00EB10C (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00EB12C (NtfsReleaseFcbTable.c)
 */

char __fastcall NtfsConstructFilePath(__int64 a1, _UNICODE_STRING *a2, unsigned int *a3, __int64 a4, __int64 *a5)
{
  __int64 v5; // r15
  int Length; // edi
  const UNICODE_STRING *v7; // rbx
  const UNICODE_STRING *v8; // r13
  char v9; // r9
  char v10; // r10
  __int64 *v11; // r12
  _WORD *v12; // rax
  char v13; // si
  __int64 v14; // rdx
  __int64 v15; // r14
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // r8
  __int16 v20; // dx
  bool v21; // zf
  __int64 v22; // rax
  const UNICODE_STRING *v23; // rax
  unsigned int v24; // edi
  WCHAR *PoolWithTag; // rax
  WCHAR *v26; // r12
  unsigned int v27; // edi
  __int64 v28; // rcx
  char v30; // [rsp+20h] [rbp-88h]
  char v31; // [rsp+21h] [rbp-87h]
  __int64 v32; // [rsp+30h] [rbp-78h] BYREF
  __int64 v33; // [rsp+38h] [rbp-70h]
  __int64 v34; // [rsp+40h] [rbp-68h]
  const UNICODE_STRING *v35; // [rsp+48h] [rbp-60h]
  __int64 v36; // [rsp+50h] [rbp-58h]
  __int64 v37; // [rsp+58h] [rbp-50h]
  _QWORD Buffer[9]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v39; // [rsp+B0h] [rbp+8h]
  unsigned int *v41; // [rsp+C0h] [rbp+18h]
  char v42; // [rsp+C8h] [rbp+20h]

  v41 = a3;
  v39 = a1;
  v5 = 0LL;
  v33 = 0LL;
  Length = 0;
  v7 = 0LL;
  v8 = 0LL;
  v35 = 0LL;
  v9 = 0;
  v42 = 0;
  v10 = 0;
  v30 = 0;
  v11 = &v32;
  if ( a5 )
    v11 = a5;
  a2->Buffer = 0LL;
  *(_DWORD *)&a2->Length = 0;
  v12 = *(_WORD **)(a1 + 72);
  if ( !v12 || *v12 != 6 )
  {
    *(_BYTE *)v11 = 0;
    goto LABEL_54;
  }
  v13 = 1;
  *(_BYTE *)v11 = 1;
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  v34 = v14;
  v36 = v14;
  v15 = *(_QWORD *)(v14 + 48);
  v37 = v15;
  if ( a3 )
  {
    Buffer[0] = *(_QWORD *)a3;
    NtfsAcquireFcbTableShared(a1, *(_QWORD *)(a1 + 64));
    v16 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v39 + 64) + 1408LL), Buffer);
    if ( v16 )
    {
      v33 = v16[1];
      _InterlockedAdd((volatile signed __int32 *)(v33 + 28), 1u);
      v30 = 1;
      v5 = v33;
      Length = 0;
      v7 = 0LL;
      v8 = v35;
      v34 = v36;
      v15 = v37;
    }
    NtfsReleaseFcbTable(v17, *(_QWORD *)(v39 + 64));
    a3 = v41;
    a1 = v39;
    v14 = v34;
    v9 = 0;
  }
  if ( !v5 )
  {
    if ( !a3 )
      goto LABEL_35;
    v18 = *a3;
LABEL_12:
    if ( (unsigned int)v18 >= 0xC )
    {
      v7 = (const UNICODE_STRING *)&NtfsSystemFiles;
      *(_BYTE *)v11 = 0;
    }
    else
    {
      v7 = (const UNICODE_STRING *)((char *)&NtfsSystemFiles + 16 * v18);
    }
    goto LABEL_35;
  }
  if ( *(_QWORD *)(v5 + 40) != v5 + 40 )
  {
    v9 = 1;
    v42 = 1;
    goto LABEL_35;
  }
  v18 = *(unsigned int *)(v5 + 8);
  if ( (unsigned int)v18 < 0x10 )
    goto LABEL_12;
  if ( !v15 )
    goto LABEL_34;
  v19 = *(_BYTE *)(a1 + 24);
  if ( !v19 && (*(_DWORD *)(v14 + 16) & 0x2000) != 0 )
    goto LABEL_34;
  v20 = *(_WORD *)(v15 + 88);
  if ( v20 )
  {
    if ( **(_WORD **)(v15 + 96) == 92 )
    {
      v7 = (const UNICODE_STRING *)(v15 + 88);
      goto LABEL_35;
    }
    v21 = v20 == 0;
    goto LABEL_29;
  }
  if ( !*(_QWORD *)(v15 + 64) || v19 )
  {
LABEL_34:
    v7 = 0LL;
    goto LABEL_35;
  }
  v21 = 1;
LABEL_29:
  if ( !v21 )
    v7 = (const UNICODE_STRING *)(v15 + 88);
  v22 = *(_QWORD *)(v15 + 64);
  if ( v22 )
  {
    v23 = (const UNICODE_STRING *)(v22 + 88);
    if ( v23->Length )
    {
      v8 = v23;
      v35 = v23;
    }
  }
LABEL_35:
  if ( v7 )
    Length = v7->Length;
  if ( v8 )
    Length += v8->Length;
  if ( v9 )
    Length += NtfsLookupNameLengthViaLcb(v5, (char *)&v32 + 1);
  if ( !Length )
    goto LABEL_52;
  v24 = Length + 2;
  if ( v24 > 0xFFFF )
    v24 = 65534;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, v24, 0x4E46744Eu);
  v26 = PoolWithTag;
  if ( PoolWithTag )
  {
    a2->Buffer = PoolWithTag;
    a2->MaximumLength = v24;
    a2->Length = 0;
    v27 = v24 - 2;
    if ( v8 )
      RtlAppendUnicodeStringToString(a2, v8);
    if ( v7 )
      RtlAppendUnicodeStringToString(a2, v7);
    if ( v42 )
    {
      NtfsFileNameViaLcb(v5, v26, v27, v27);
      a2->Length = v27;
    }
LABEL_52:
    v31 = 1;
    a1 = v39;
    v10 = v30;
    goto LABEL_55;
  }
  a1 = v39;
  v10 = v30;
LABEL_54:
  v31 = 0;
  v13 = 0;
LABEL_55:
  if ( v10 )
  {
    NtfsAcquireFcbTableShared(a1, *(_QWORD *)(a1 + 64));
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 28));
    NtfsReleaseFcbTable(v28, *(_QWORD *)(v39 + 64));
    return v31;
  }
  return v13;
}
