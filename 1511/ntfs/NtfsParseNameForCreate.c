/*
 * XREFs of NtfsParseNameForCreate @ 0x1C00EFFA0
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00C5F80 (NtfsFindStartingNode.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsParsePath @ 0x1C00F0210 (NtfsParsePath.c)
 *     NtfsGetAttributeTypeCode @ 0x1C00F04E4 (NtfsGetAttributeTypeCode.c)
 *     NtfsUpcaseName @ 0x1C00F185C (NtfsUpcaseName.c)
 */

char __fastcall NtfsParseNameForCreate(
        __int64 a1,
        _UNICODE_STRING *a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6,
        _WORD *a7,
        _DWORD *a8)
{
  unsigned __int16 *v8; // rsi
  char v12; // bl
  int Length; // edx
  int v14; // r15d
  int v15; // r12d
  int v16; // eax
  char v17; // r8
  char result; // al
  __int16 v19; // cx
  unsigned __int16 v20; // cx
  __int16 v21; // r8
  __int16 v22; // cx
  __int16 v23; // dx
  int AttributeTypeCode; // eax
  _WORD *v25; // rcx
  const UNICODE_STRING *v26; // rsi
  const UNICODE_STRING *v27; // rbx
  int v28; // [rsp+30h] [rbp-50h] BYREF
  _WORD *v29; // [rsp+38h] [rbp-48h]
  int v30[16]; // [rsp+40h] [rbp-40h] BYREF
  bool v31; // [rsp+C8h] [rbp+48h]

  v8 = a3;
  v30[0] = 0;
  memset(&v30[2], 0, 0x38uLL);
  v12 = 0;
  v31 = *(_QWORD *)(a4 + 8) == *((_QWORD *)a5 + 1);
  *a7 = 0;
  *a8 = 0;
  Length = a2->Length;
  v14 = *a5 - Length;
  v15 = *v8 - Length;
  if ( a2->Buffer[((unsigned __int64)a2->Length >> 1) - 1] == 58 )
    return 0;
  if ( !(_WORD)Length )
    goto LABEL_15;
  while ( 1 )
  {
    v16 = NtfsParsePath((int)a2, Length, (int)&v28, (int)v30, a2);
    v17 = v30[0];
    if ( v16 >= 2 )
    {
      if ( v16 <= 3 )
        return 0;
      if ( v16 == 4 )
      {
        if ( a2->Length || v12 )
          return 0;
        v25 = (_WORD *)*((_QWORD *)v8 + 1);
        if ( *v25 == 92 )
        {
          if ( v25[1] != 58 )
            return 0;
          goto LABEL_7;
        }
        if ( *v25 != 58 )
          return 0;
      }
      else if ( v16 == 5 )
      {
        return 0;
      }
    }
    if ( !v16 )
      goto LABEL_31;
LABEL_7:
    if ( (v30[0] & 1) == 0 )
    {
LABEL_31:
      v20 = v28;
      goto LABEL_11;
    }
    v19 = v28;
    if ( (unsigned __int16)v28 > 2u || (_WORD)v28 == 2 && *v29 != 92 )
      v19 = v28 + 2;
    v20 = LOWORD(v30[2]) + v19;
    LOWORD(v28) = v20;
LABEL_11:
    v15 += v20;
    v14 += v20;
    if ( !a2->Length )
      break;
    v26 = (const UNICODE_STRING *)&v30[10];
    v27 = (const UNICODE_STRING *)&v30[6];
    if ( (v30[0] & 4) == 0 )
      v26 = &NtfsEmptyString;
    if ( (v30[0] & 2) == 0 )
      v27 = &NtfsEmptyString;
    if ( (v27->Length && !FsRtlAreNamesEqual(v27, &NtfsIndexAllocation, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 792LL))
       || v26->Length && !FsRtlAreNamesEqual(v26, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 792LL)))
      && (v27->Length && !FsRtlAreNamesEqual(v27, &NtfsBitmapString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 792LL))
       || v26->Length && !FsRtlAreNamesEqual(v26, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 792LL)))
      && (!v27->Length
       || !FsRtlAreNamesEqual(v27, &NtfsAttrListString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 792LL))
       && (!v27->Length
        || !FsRtlAreNamesEqual(v27, &NtfsReparsePointString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 792LL)))) )
    {
      return 0;
    }
    v8 = a3;
    v12 = 1;
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v15 >> 1)) = 92;
    if ( !v31 )
      *(_WORD *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v14 >> 1)) = 92;
    v15 += 2;
    v14 += 2;
    memmove((void *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v15 >> 1)), a2->Buffer, a2->Length);
    if ( !v31 )
      memmove((void *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v14 >> 1)), a2->Buffer, a2->Length);
    a2->Buffer = (PWCH)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v14 >> 1));
  }
  if ( (v30[0] & 4) != 0 )
    *(_OWORD *)a7 = *(_OWORD *)&v30[10];
  if ( (v17 & 2) != 0 )
  {
    *(_DWORD *)(a6 + 160) |= 0x8000u;
    if ( (*(_DWORD *)(a6 + 160) & 0x20) != 0 )
      NtfsUpcaseName(
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 792LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 64) + 788LL),
        &v30[6]);
    AttributeTypeCode = NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 64), &v30[6]);
    *a8 = AttributeTypeCode;
    if ( AttributeTypeCode )
    {
      v21 = v30[6];
      *(_WORD *)(a6 + 82) = v30[6];
      goto LABEL_16;
    }
    return 0;
  }
LABEL_15:
  v21 = v30[6];
LABEL_16:
  *v8 = v15;
  *a5 = v14;
  v22 = *v8;
  *(_WORD *)a4 = *v8;
  if ( *a7 || (*(_DWORD *)(a6 + 160) & 0x8000) != 0 )
  {
    v23 = v22 + *a7 + 2;
    *(_WORD *)a4 = v23;
    if ( (*(_DWORD *)(a6 + 160) & 0x8000) != 0 )
      *(_WORD *)a4 = v21 + v23 + 2;
  }
  result = 1;
  *(_WORD *)(a6 + 80) = *a7;
  return result;
}
