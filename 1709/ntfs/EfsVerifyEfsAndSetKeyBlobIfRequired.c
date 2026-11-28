/*
 * XREFs of EfsVerifyEfsAndSetKeyBlobIfRequired @ 0x1C0222A14
 * Callers:
 *     EfsSetEncrypt @ 0x1C0222910 (EfsSetEncrypt.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     AllocateAndSetContextDataBlock @ 0x1C021D43C (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C021D604 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C021D978 (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C021E290 (EfsGetEfsStreamInfo.c)
 *     EfsGetStreamTransition @ 0x1C021E3A0 (EfsGetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C021EE20 (EfsSetStreamTransition.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C0222810 (EfsSameContext.c)
 */

__int64 __fastcall EfsVerifyEfsAndSetKeyBlobIfRequired(
        __int64 a1,
        char a2,
        __int64 a3,
        _QWORD *a4,
        const UNICODE_STRING *a5,
        _BYTE *a6,
        int ***a7)
{
  const UNICODE_STRING *v7; // r13
  int v9; // ecx
  unsigned int v11; // r15d
  unsigned int v14; // edi
  __int64 result; // rax
  int ***v16; // r13
  unsigned int v17; // ebx
  char *v18; // rsi
  int EfsStreamInfo; // edi
  unsigned int v20; // edi
  unsigned int v21; // eax
  BOOL v22; // r14d
  char *v23; // rax
  unsigned int *KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v25; // rdi
  int **v26; // rax
  size_t Size; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h] BYREF
  int v30; // [rsp+80h] [rbp+30h] BYREF

  P = 0LL;
  v7 = a5;
  v9 = 0;
  v29 = 0LL;
  v30 = 0;
  v11 = 0;
  v14 = *(_DWORD *)(a1 + 8) & 0xF7FFFFFF;
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
  {
    result = EfsGetStreamTransition((int)a4, a3, a5, &v30, &Size);
    if ( (int)result < 0 )
      return result;
    v9 = v30;
  }
  if ( v14 != 3 )
  {
    if ( v14 != 4 )
      goto LABEL_23;
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      return 3221225488LL;
    if ( (a2 & 1) == 0 )
      return 0LL;
    if ( v9 == 1 || v9 == 3 )
      return 3221225488LL;
    if ( v9 )
      goto LABEL_23;
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( v9 == 2 )
        return 3221225488LL;
      if ( !v9 || v9 == 3 )
        return 0LL;
LABEL_23:
      v16 = a7;
      goto LABEL_24;
    }
    if ( v9 )
      return 3221225488LL;
LABEL_15:
    result = EfsSetStreamTransition(a4, a3, v7, 0, 0LL);
    if ( (int)result < 0 )
      return result;
    goto LABEL_23;
  }
  v16 = a7;
  if ( *a7 )
    return 3221225488LL;
  if ( (a2 & 1) != 0 )
    return 0LL;
LABEL_24:
  EfsReadEfsData(a3, (__int64)a4, 1, &P, &Size, &v30);
  if ( v30 != 0x10000 )
    return 3221225488LL;
  if ( (a2 & 2) == 0 )
  {
    v17 = -1073741808;
LABEL_29:
    ExFreePoolWithTag(P, 0);
    return v17;
  }
  if ( (unsigned int)Size < **(_DWORD **)(a1 + 16) )
  {
    v17 = -1073741811;
    goto LABEL_29;
  }
  v18 = (char *)P;
  EfsStreamInfo = EfsGetEfsStreamInfo(P, (unsigned int)Size, 7, &v29, 8);
  if ( EfsStreamInfo >= 0 )
  {
    v20 = HIDWORD(v29);
    if ( HIDWORD(v29) >= 8 && (unsigned int)v29 < HIDWORD(v29) )
    {
      v21 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
      if ( HIDWORD(v29) > v21 )
      {
        v20 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
        v11 = HIDWORD(v29) - v21;
      }
      v22 = memcmp(
              &v18[(unsigned int)v29],
              (const void *)((unsigned int)v29 + *(_QWORD *)(a1 + 16)),
              v20 - (unsigned int)v29) == 0;
      v23 = &v18[v20];
      if ( v11 )
      {
        while ( !*v23 )
        {
          ++v23;
          if ( !--v11 )
            goto LABEL_41;
        }
        v22 = 0;
      }
LABEL_41:
      ExFreePoolWithTag(v18, 0);
      if ( !v22 )
        return 3221225485LL;
      KeyBlobBuffer = GetKeyBlobBufferEx(
                        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                        0,
                        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
      v25 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
      if ( !KeyBlobBuffer )
        return 3221225626LL;
      if ( !SetKeyTable(KeyBlobBuffer, *(_QWORD *)(a1 + 24)) )
      {
        v17 = -1073741790;
LABEL_55:
        ExFreeToNPagedLookasideList(v25[6], v25);
        return v17;
      }
      if ( *v16 )
      {
        if ( !EfsSameContext((int *)v25, **v16) )
        {
          v17 = -1073741811;
          goto LABEL_55;
        }
        ExFreeToNPagedLookasideList(v25[6], v25);
      }
      else
      {
        v26 = (int **)AllocateAndSetContextDataBlock((__int64)v25);
        if ( !v26 )
        {
          v17 = -1073741670;
          goto LABEL_55;
        }
        *v16 = v26;
      }
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
        *a6 = 1;
      return 0LL;
    }
    EfsStreamInfo = -1073739509;
  }
  ExFreePoolWithTag(v18, 0);
  return (unsigned int)EfsStreamInfo;
}
