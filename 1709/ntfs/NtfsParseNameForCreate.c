/*
 * XREFs of NtfsParseNameForCreate @ 0x1C00AB13C
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsParsePath @ 0x1C00AB46C (NtfsParsePath.c)
 *     NtfsGetAttributeTypeCode @ 0x1C00AB73C (NtfsGetAttributeTypeCode.c)
 *     NtfsUpcaseName @ 0x1C00ABF2C (NtfsUpcaseName.c)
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
  unsigned __int16 *v9; // rsi
  char v12; // bl
  int Length; // edx
  int v14; // r15d
  int v15; // r12d
  int v16; // eax
  int v17; // ecx
  char result; // al
  __int64 v19; // r8
  char v20; // dl
  __int16 v21; // cx
  unsigned __int16 v22; // cx
  __int16 v23; // r8
  __int16 v24; // cx
  __int16 v25; // dx
  __int16 v26; // ax
  BOOL v27; // eax
  const UNICODE_STRING *v28; // rsi
  const UNICODE_STRING *v29; // rbx
  int AttributeTypeCode; // eax
  __int64 v31; // [rsp+38h] [rbp-59h]
  int v32; // [rsp+40h] [rbp-51h] BYREF
  _WORD *v33; // [rsp+48h] [rbp-49h]
  int v34[28]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v35; // [rsp+E0h] [rbp+4Fh]

  v9 = a3;
  v34[0] = 0;
  memset(&v34[2], 0, 0x38uLL);
  v12 = 0;
  v31 = *(_QWORD *)(a4 + 8);
  v35 = *((_QWORD *)a5 + 1);
  *a7 = 0;
  *a8 = 0;
  Length = a2->Length;
  v14 = *a5 - Length;
  v15 = *v9 - Length;
  if ( a2->Buffer[((unsigned __int64)a2->Length >> 1) - 1] == 58 )
    return 0;
  if ( !(_WORD)Length )
    goto LABEL_16;
  while ( 1 )
  {
    v16 = NtfsParsePath((int)a2, Length, (int)&v32, (int)v34, a2);
    v17 = v16;
    if ( v16 < 2 )
      goto LABEL_6;
    if ( v16 <= 3 )
      return 0;
    if ( v16 != 4 )
    {
      if ( v16 == 5 )
        return 0;
LABEL_6:
      v19 = 92LL;
      goto LABEL_7;
    }
    if ( a2->Length || v12 )
      return 0;
    v19 = 92LL;
    v26 = **((_WORD **)v9 + 1);
    if ( v26 == 92 )
    {
      v27 = *(_WORD *)(*((_QWORD *)v9 + 1) + 2LL) != 58;
    }
    else
    {
      if ( v26 != 58 )
        return 0;
      v27 = 0;
    }
    if ( v27 )
      return 0;
LABEL_7:
    v20 = v34[0];
    if ( v17 && (v34[0] & 1) != 0 )
    {
      v21 = v32;
      if ( (unsigned __int16)v32 > 2u || (_WORD)v32 == 2 && *v33 != 92 )
        v21 = v32 + 2;
      v22 = LOWORD(v34[2]) + v21;
      LOWORD(v32) = v22;
    }
    else
    {
      v22 = v32;
    }
    v15 += v22;
    v14 += v22;
    if ( !a2->Length )
      break;
    v28 = (const UNICODE_STRING *)&v34[10];
    if ( (v34[0] & 4) == 0 )
      v28 = &NtfsEmptyString;
    v29 = (const UNICODE_STRING *)&v34[6];
    if ( (v34[0] & 2) == 0 )
      v29 = &NtfsEmptyString;
    if ( (v29->Length && !FsRtlAreNamesEqual(v29, &NtfsIndexAllocation, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 848LL))
       || v28->Length && !FsRtlAreNamesEqual(v28, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 848LL)))
      && (v29->Length && !FsRtlAreNamesEqual(v29, &NtfsBitmapString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 848LL))
       || v28->Length && !FsRtlAreNamesEqual(v28, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 848LL)))
      && (!v29->Length
       || !FsRtlAreNamesEqual(v29, &NtfsAttrListString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 848LL))
       && (!v29->Length
        || !FsRtlAreNamesEqual(v29, &NtfsReparsePointString, 1u, *(PCWCH *)(*(_QWORD *)(a1 + 64) + 848LL)))) )
    {
      return 0;
    }
    v9 = a3;
    v12 = 1;
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v15 >> 1)) = 92;
    if ( v31 != v35 )
      *(_WORD *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v14 >> 1)) = 92;
    v15 += 2;
    v14 += 2;
    memmove((void *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v15 >> 1)), a2->Buffer, a2->Length);
    if ( v31 != v35 )
      memmove((void *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v14 >> 1)), a2->Buffer, a2->Length);
    a2->Buffer = (PWCH)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v14 >> 1));
  }
  if ( (v34[0] & 4) != 0 )
    *(_OWORD *)a7 = *(_OWORD *)&v34[10];
  if ( (v20 & 2) != 0 )
  {
    *(_DWORD *)(a6 + 172) |= 0x8000u;
    if ( (*(_DWORD *)(a6 + 172) & 0x20) != 0 )
      NtfsUpcaseName(
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 848LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 64) + 844LL),
        &v34[6]);
    AttributeTypeCode = NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 64), &v34[6], v19);
    *a8 = AttributeTypeCode;
    if ( AttributeTypeCode )
    {
      v23 = v34[6];
      *(_WORD *)(a6 + 82) = v34[6];
      goto LABEL_17;
    }
    return 0;
  }
LABEL_16:
  v23 = v34[6];
LABEL_17:
  *v9 = v15;
  *a5 = v14;
  v24 = *v9;
  *(_WORD *)a4 = *v9;
  if ( *a7 || (*(_DWORD *)(a6 + 172) & 0x8000) != 0 )
  {
    v25 = v24 + *a7 + 2;
    *(_WORD *)a4 = v25;
    if ( (*(_DWORD *)(a6 + 172) & 0x8000) != 0 )
      *(_WORD *)a4 = v23 + v25 + 2;
  }
  result = 1;
  *(_WORD *)(a6 + 80) = *a7;
  return result;
}
