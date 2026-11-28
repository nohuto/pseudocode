/*
 * XREFs of EfsEncryptFile @ 0x1C02218D0
 * Callers:
 *     EfsSetEncrypt @ 0x1C0222910 (EfsSetEncrypt.c)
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
 *     EfsSetEfsStreamInfo @ 0x1C021EC30 (EfsSetEfsStreamInfo.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C022149C (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02230F8 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsEncryptFile(__int64 a1, char a2, __int64 a3, _QWORD *a4, _BYTE *a5, _QWORD *a6)
{
  void *v9; // rdi
  PNPAGED_LOOKASIDE_LIST *v10; // rsi
  int Attribute; // ebx
  PSLIST_ENTRY v12; // r15
  __int64 v13; // r8
  unsigned int *KeyBlobBuffer; // rax
  _QWORD *v15; // rcx
  __int64 v17; // [rsp+40h] [rbp-58h] BYREF
  void *Src; // [rsp+48h] [rbp-50h] BYREF
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h] BYREF
  __int64 v21; // [rsp+60h] [rbp-38h] BYREF
  size_t Size; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+18h]
  _QWORD *v24; // [rsp+B8h] [rbp+20h]

  v24 = a4;
  v23 = a3;
  v19 = 0LL;
  Src = 0LL;
  LODWORD(Size) = 0;
  v21 = 0LL;
  v9 = 0LL;
  v20 = 0LL;
  LODWORD(v17) = 0;
  v10 = 0LL;
  if ( (a2 & 2) != 0 )
  {
    Attribute = -1073741808;
    goto LABEL_21;
  }
  Attribute = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &Src, &Size);
  if ( Attribute >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
    {
      Attribute = EfsCreateEmptyOrRemoveStreamTransitionMetadata(Src, (unsigned int)Size, 1, 1, (PVOID *)&v20, &v17);
      v9 = (void *)v20;
      if ( Attribute < 0 )
        goto LABEL_21;
      Src = (void *)v20;
      LODWORD(Size) = v17;
      BYTE4(v21) = 1;
      *a5 = 1;
    }
    LODWORD(v21) = 1;
    Attribute = EfsSetEfsStreamInfo(Src, (unsigned int)Size, 11, (__int64)&v21, 8);
    if ( Attribute >= 0 )
    {
      Attribute = NtOfsCreateAttributeEx((__int64)a4, a3, &DestinationString, 0x100u, 0, 1, (PSLIST_ENTRY *)&v19);
      HIDWORD(v17) = Attribute;
      if ( Attribute >= 0 )
      {
        v12 = (PSLIST_ENTRY)v19;
        NtOfsSetLength((__int64)a4, v19, (unsigned int)Size);
        NtOfsPutData((__int64)a4, (__int64)v12, 0LL, Size, (__int64)Src);
        NtOfsFlushAttribute(a4, (__int64)v12, 0);
        NtOfsMarkFileModified((__int64)a4, v23, v13, 0x40000u);
      }
      if ( v19 )
        NtfsDecrementCloseCounts((int)a4, v19, 0, 1, 0, 1, 0LL);
      if ( v9 )
      {
        ExFreePoolWithTag(v9, 0);
        v9 = 0LL;
      }
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
      {
        KeyBlobBuffer = GetKeyBlobBufferEx(
                          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                          0,
                          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
        v10 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
        if ( !KeyBlobBuffer )
        {
LABEL_16:
          Attribute = -1073741670;
          goto LABEL_21;
        }
        if ( SetKeyTable(KeyBlobBuffer, *(_QWORD *)(a1 + 24)) )
        {
          v15 = AllocateAndSetContextDataBlock((__int64)v10);
          if ( !v15 )
            goto LABEL_16;
          *a6 = v15;
          v10 = 0LL;
        }
        else
        {
          Attribute = -1073741790;
        }
      }
    }
  }
LABEL_21:
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  if ( v10 )
    ExFreeToNPagedLookasideList(v10[6], v10);
  return (unsigned int)Attribute;
}
