/*
 * XREFs of SetEfsData @ 0x1C02141D4
 * Callers:
 *     EfsFileControl @ 0x1C020F660 (EfsFileControl.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C020C784 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C020C7D0 (NtOfsMarkFileModified.c)
 *     AllocateAndSetContextDataBlock @ 0x1C020EDC4 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C020EF8C (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C020F300 (SetKeyTable.c)
 *     EfsSameContext @ 0x1C02135F4 (EfsSameContext.c)
 *     EfspCopyEfsKeyBlob @ 0x1C0213984 (EfspCopyEfsKeyBlob.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0213A10 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall SetEfsData(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5, PVOID *a6)
{
  __int64 v6; // rbx
  __int64 v7; // r13
  PNPAGED_LOOKASIDE_LIST *v9; // rsi
  int Attribute; // r12d
  unsigned int *KeyBlobBuffer; // rax
  __int64 *v13; // r13
  char v14; // bl
  _DWORD *v15; // rbx
  PVOID *v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // r8
  int v19; // eax
  PVOID *v20; // rdi
  _DWORD *v21; // rbx
  _QWORD *v22; // rax
  _DWORD **v23; // rbx
  _QWORD *v24; // rcx
  __int64 v25; // [rsp+50h] [rbp-48h] BYREF
  unsigned int *v26; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+8h] BYREF
  int v28; // [rsp+A8h] [rbp+10h]
  __int64 v29; // [rsp+B0h] [rbp+18h]
  __int64 v30; // [rsp+B8h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v28 = a2;
  v6 = a4;
  v7 = a3;
  v9 = 0LL;
  Attribute = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                      0,
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v9 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    if ( !SetKeyTable(KeyBlobBuffer, *(_QWORD *)(a1 + 24)) )
    {
      ExFreeToNPagedLookasideList(v9[6], v9);
      return 3221225506LL;
    }
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      v13 = (__int64 *)*a6;
      if ( *a6 )
      {
        v14 = EfsSameContext((__int64)v9, *v13);
        memset(v9 + 7, 0, *(unsigned int *)v9 - 63LL);
        ExFreeToNPagedLookasideList(v9[6], v9);
        v9 = 0LL;
        if ( !v14 )
          return 3221225485LL;
        v15 = a5;
        if ( a5 && !v13[1] )
        {
          a5[5] = *v13 + 56;
          v15[12] = *(_DWORD *)*v13;
          *((_QWORD *)v15 + 7) = *(_QWORD *)(*v13 + 32);
          *((_QWORD *)v15 + 8) = *(_QWORD *)(*v13 + 40);
          v15[18] = 512;
          v15[19] = *(_DWORD *)(*v13 + 4);
          v15[20] = *(_DWORD *)(*v13 + 24);
          *((_QWORD *)v15 + 4) = v15 + 10;
          *(_QWORD *)v15 = *v13;
          *((_QWORD *)v15 + 1) = v15 + 4;
          v16 = a6;
          ExFreePoolWithTag(*a6, 0x6D736645u);
          *v16 = v15;
        }
        v6 = v30;
      }
      LOBYTE(a2) = v28;
      v7 = v29;
    }
    else
    {
      LOBYTE(a2) = v28;
    }
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    goto LABEL_30;
  if ( (a2 & 1) == 0 )
  {
    Attribute = EfspGetEfsStreamForWrite(*(unsigned int **)(a1 + 16), **(unsigned int **)(a1 + 16), &v26, &v27);
    if ( Attribute < 0 )
    {
      if ( v9 )
      {
LABEL_46:
        memset(v9 + 7, 0, *(unsigned int *)v9 - 63LL);
        ExFreeToNPagedLookasideList(v9[6], v9);
        return (unsigned int)Attribute;
      }
      return (unsigned int)Attribute;
    }
    Attribute = NtOfsCreateAttributeEx(v6, v7, &ConstantNameB, 0x100u, 1, 1, (PSLIST_ENTRY *)&v25);
    if ( Attribute < 0 )
    {
      if ( v9 )
      {
        memset(v9 + 7, 0, *(unsigned int *)v9 - 63LL);
        ExFreeToNPagedLookasideList(v9[6], v9);
        v9 = 0LL;
      }
    }
    else
    {
      v17 = v25;
      NtOfsSetLength(v6, v25, v27);
      NtOfsPutData(v6, v17, 0LL, v27, (__int64 *)v26);
      NtOfsFlushAttribute(v6, v17, 0);
      NtOfsMarkFileModified(v6, v7, v18, 0x40000u);
    }
    if ( v25 )
      NtfsDecrementCloseCounts(v6, v25, 0, 1, 0, 1, 0LL);
LABEL_30:
    if ( v9 && (*(_DWORD *)(a1 + 8) & 2) != 0 )
    {
      v19 = *(_DWORD *)(a1 + 4);
      if ( v19 == 1 )
      {
        v20 = a6;
        if ( !*a6 )
        {
          v21 = a5;
          if ( a5 )
          {
            a5[5] = v9 + 7;
            v21[12] = *(_DWORD *)v9;
            *((_QWORD *)v21 + 7) = v9[4];
            *((_QWORD *)v21 + 8) = v9[5];
            v21[18] = 512;
            v21[19] = *((_DWORD *)v9 + 1);
            v21[20] = *((_DWORD *)v9 + 6);
            *((_QWORD *)v21 + 4) = v21 + 10;
            *(_QWORD *)v21 = v9;
            *((_QWORD *)v21 + 1) = v21 + 4;
            *v20 = v21;
          }
          else
          {
            v22 = AllocateAndSetContextDataBlock((__int64)v9);
            if ( !v22 )
              return 3221225626LL;
            *v20 = v22;
          }
          return (unsigned int)Attribute;
        }
      }
      if ( v19 == 4 )
      {
        v23 = (_DWORD **)*a6;
        if ( !*a6 )
        {
          v24 = AllocateAndSetContextDataBlock((__int64)v9);
          if ( !v24 )
            return 3221225626LL;
          *a6 = v24;
          return (unsigned int)Attribute;
        }
        if ( *(_DWORD *)v9 > **v23 )
        {
          Attribute = -1073740974;
        }
        else
        {
          Attribute = EfspCopyEfsKeyBlob((char *)*v23, (BCRYPT_KEY_HANDLE *)v9);
          if ( Attribute >= 0 )
          {
            *((_DWORD *)v23 + 4) = 87119;
            v23[3] = 0LL;
            v23[5] = *v23 + 14;
            *((_DWORD *)v23 + 12) = **v23;
            v23[7] = (_DWORD *)*((_QWORD *)*v23 + 4);
            v23[8] = (_DWORD *)*((_QWORD *)*v23 + 5);
            *((_DWORD *)v23 + 18) = 512;
            *((_DWORD *)v23 + 19) = (*v23)[1];
            *((_DWORD *)v23 + 20) = (*v23)[6];
            v23[4] = v23 + 5;
            v23[1] = v23 + 2;
          }
        }
        goto LABEL_46;
      }
    }
    return (unsigned int)Attribute;
  }
  if ( v9 )
  {
    memset(v9 + 7, 0, *(unsigned int *)v9 - 63LL);
    ExFreeToNPagedLookasideList(v9[6], v9);
  }
  return 3221225634LL;
}
