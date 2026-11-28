/*
 * XREFs of SetEfsData @ 0x1C0223D44
 * Callers:
 *     EfsFileControl @ 0x1C021DCD0 (EfsFileControl.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C021B4F4 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C021B540 (NtOfsMarkFileModified.c)
 *     AllocateAndSetContextDataBlock @ 0x1C021D43C (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C021D604 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C021D978 (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C021E290 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C0222810 (EfsSameContext.c)
 *     EfspCopyEfsKeyBlob @ 0x1C0222F28 (EfspCopyEfsKeyBlob.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02230F8 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall SetEfsData(__int64 a1, int a2, __int64 a3, _QWORD *a4, __int64 a5, PVOID *a6)
{
  _QWORD *v6; // r13
  __int64 v7; // rdi
  unsigned int *v9; // rsi
  int EfsStreamInfo; // r12d
  unsigned int *KeyBlobBuffer; // rax
  int **v13; // r13
  char v14; // bl
  __int64 v15; // rbx
  PVOID *v16; // rdi
  int v17; // ebx
  PVOID v18; // rbx
  PSLIST_ENTRY v19; // rdi
  __int64 v20; // r8
  int v21; // eax
  PVOID *v22; // rdi
  __int64 v23; // rbx
  _QWORD *v24; // rax
  unsigned int **v25; // rbx
  _QWORD *v26; // rcx
  unsigned int v27; // [rsp+40h] [rbp-78h] BYREF
  _DWORD Size[3]; // [rsp+44h] [rbp-74h] BYREF
  unsigned int *v29; // [rsp+50h] [rbp-68h]
  __int64 v30; // [rsp+58h] [rbp-60h] BYREF
  PVOID P; // [rsp+60h] [rbp-58h] BYREF
  __int64 v32; // [rsp+68h] [rbp-50h] BYREF
  unsigned int *v33; // [rsp+70h] [rbp-48h] BYREF
  int v34; // [rsp+C0h] [rbp+8h] BYREF
  int v35; // [rsp+C8h] [rbp+10h]
  __int64 v36; // [rsp+D0h] [rbp+18h]
  _QWORD *v37; // [rsp+D8h] [rbp+20h]

  v37 = a4;
  v36 = a3;
  v35 = a2;
  v6 = a4;
  v7 = a3;
  v9 = 0LL;
  v29 = 0LL;
  EfsStreamInfo = 0;
  v30 = 0LL;
  v33 = 0LL;
  v27 = 0;
  P = 0LL;
  Size[0] = 0;
  v34 = 0;
  v32 = 0LL;
  if ( (*(_DWORD *)(a1 + 8) & 2) == 0 )
    goto LABEL_17;
  KeyBlobBuffer = GetKeyBlobBufferEx(
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                    0,
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
  v9 = KeyBlobBuffer;
  v29 = KeyBlobBuffer;
  if ( !KeyBlobBuffer )
    return 3221225626LL;
  if ( !SetKeyTable(KeyBlobBuffer, *(_QWORD *)(a1 + 24)) )
    goto LABEL_5;
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
LABEL_16:
    LOBYTE(a2) = v35;
    goto LABEL_17;
  }
  v13 = (int **)*a6;
  if ( !*a6 )
  {
    v6 = v37;
    goto LABEL_16;
  }
  v14 = EfsSameContext((int *)v9, *v13);
  memset(v9 + 14, 0, *v9 - 63LL);
  ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v9 + 6), v9);
  v9 = 0LL;
  v29 = 0LL;
  if ( !v14 )
    return 3221225485LL;
  v15 = a5;
  if ( a5 && !v13[1] )
  {
    *(_QWORD *)(a5 + 40) = *v13 + 14;
    *(_DWORD *)(v15 + 48) = **v13;
    *(_QWORD *)(v15 + 56) = *((_QWORD *)*v13 + 4);
    *(_QWORD *)(v15 + 64) = *((_QWORD *)*v13 + 5);
    *(_DWORD *)(v15 + 72) = 512;
    *(_DWORD *)(v15 + 76) = (*v13)[1];
    *(_DWORD *)(v15 + 80) = (*v13)[6];
    *(_QWORD *)(v15 + 32) = v15 + 40;
    *(_QWORD *)v15 = *v13;
    *(_QWORD *)(v15 + 8) = v15 + 16;
    v16 = a6;
    ExFreePoolWithTag(*a6, 0x6D736645u);
    *v16 = (PVOID)v15;
  }
  v6 = v37;
  LOBYTE(a2) = v35;
  v7 = v36;
LABEL_17:
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    goto LABEL_55;
  if ( (a2 & 1) == 0 )
  {
    v17 = EfsReadEfsData(v7, (__int64)v6, 0, &P, Size, &v34);
    if ( v17 < 0 || v34 != 512 && v34 != 0x10000 )
    {
      if ( v9 )
      {
        memset(v9 + 14, 0, *v9 - 63LL);
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v9 + 6), v9);
      }
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( v34 == 2048 )
      {
        return (unsigned int)-1073741670;
      }
      else if ( v17 >= 0 )
      {
        return (unsigned int)-1073741808;
      }
      return (unsigned int)v17;
    }
    if ( v34 == 0x10000 )
    {
      v18 = P;
      EfsStreamInfo = EfsGetEfsStreamInfo(P, Size[0], 11, &v32, 8);
      if ( EfsStreamInfo < 0 )
      {
        if ( v9 )
        {
          memset(v9 + 14, 0, *v9 - 63LL);
          ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v9 + 6), v9);
        }
        if ( v18 )
          ExFreePoolWithTag(v18, 0);
        return (unsigned int)EfsStreamInfo;
      }
      ExFreePoolWithTag(v18, 0);
      if ( (_DWORD)v32 == 1 && (v32 & 0x300000000LL) != 0 )
      {
        if ( !v9 )
          return 3221225506LL;
        memset(v9 + 14, 0, *v9 - 63LL);
LABEL_5:
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v9 + 6), v9);
        return 3221225506LL;
      }
    }
    else if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v17 = EfspGetEfsStreamForWrite(*(unsigned int **)(a1 + 16), **(unsigned int **)(a1 + 16), &v33, &v27);
    if ( v17 < 0 )
    {
      if ( v9 )
      {
        memset(v9 + 14, 0, *v9 - 63LL);
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v9 + 6), v9);
      }
      return (unsigned int)v17;
    }
    EfsStreamInfo = NtOfsCreateAttributeEx((__int64)v6, v7, &DestinationString, 0x100u, 1, 1, (PSLIST_ENTRY *)&v30);
    Size[1] = EfsStreamInfo;
    if ( EfsStreamInfo < 0 )
    {
      if ( v9 )
      {
        memset(v9 + 14, 0, *v9 - 63LL);
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v9 + 6), v9);
        v9 = 0LL;
        v29 = 0LL;
      }
    }
    else
    {
      v19 = (PSLIST_ENTRY)v30;
      NtOfsSetLength((__int64)v6, v30, v27);
      NtOfsPutData((__int64)v6, (__int64)v19, 0LL, v27, (__int64)v33);
      NtOfsFlushAttribute(v6, (__int64)v19, 0);
      NtOfsMarkFileModified((__int64)v6, v36, v20, 0x40000u);
    }
    if ( v30 )
      NtfsDecrementCloseCounts((int)v6, v30, 0, 1, 0, 1, 0LL);
LABEL_55:
    if ( v9 && (*(_DWORD *)(a1 + 8) & 2) != 0 )
    {
      v21 = *(_DWORD *)(a1 + 4);
      if ( v21 != 1 || (v22 = a6, *a6) )
      {
        if ( v21 == 4 )
        {
          v25 = (unsigned int **)*a6;
          if ( *a6 )
          {
            if ( *v9 > **v25 )
            {
              EfsStreamInfo = -1073740974;
            }
            else
            {
              EfsStreamInfo = EfspCopyEfsKeyBlob((char *)*v25, (BCRYPT_KEY_HANDLE *)v9);
              if ( EfsStreamInfo >= 0 )
              {
                *((_DWORD *)v25 + 4) = 87119;
                v25[3] = 0LL;
                v25[5] = *v25 + 14;
                *((_DWORD *)v25 + 12) = **v25;
                v25[7] = (unsigned int *)*((_QWORD *)*v25 + 4);
                v25[8] = (unsigned int *)*((_QWORD *)*v25 + 5);
                *((_DWORD *)v25 + 18) = 512;
                *((_DWORD *)v25 + 19) = (*v25)[1];
                *((_DWORD *)v25 + 20) = (*v25)[6];
                v25[4] = (unsigned int *)(v25 + 5);
                v25[1] = (unsigned int *)(v25 + 2);
              }
            }
            memset(v9 + 14, 0, *v9 - 63LL);
            ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v9 + 6), v9);
          }
          else
          {
            v26 = AllocateAndSetContextDataBlock((__int64)v9);
            if ( !v26 )
              return 3221225626LL;
            *a6 = v26;
          }
        }
      }
      else
      {
        v23 = a5;
        if ( a5 )
        {
          *(_QWORD *)(a5 + 40) = v9 + 14;
          *(_DWORD *)(v23 + 48) = *v9;
          *(_QWORD *)(v23 + 56) = *((_QWORD *)v9 + 4);
          *(_QWORD *)(v23 + 64) = *((_QWORD *)v9 + 5);
          *(_DWORD *)(v23 + 72) = 512;
          *(_DWORD *)(v23 + 76) = v9[1];
          *(_DWORD *)(v23 + 80) = v9[6];
          *(_QWORD *)(v23 + 32) = v23 + 40;
          *(_QWORD *)v23 = v9;
          *(_QWORD *)(v23 + 8) = v23 + 16;
          *v22 = (PVOID)v23;
        }
        else
        {
          v24 = AllocateAndSetContextDataBlock((__int64)v9);
          if ( !v24 )
            return 3221225626LL;
          *v22 = v24;
        }
      }
    }
    return (unsigned int)EfsStreamInfo;
  }
  if ( v9 )
  {
    memset(v9 + 14, 0, *v9 - 63LL);
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v9 + 6), v9);
  }
  return 3221225634LL;
}
