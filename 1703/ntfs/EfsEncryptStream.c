/*
 * XREFs of EfsEncryptStream @ 0x1C0212A40
 * Callers:
 *     EfsSetEncrypt @ 0x1C0213704 (EfsSetEncrypt.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     AllocateAndSetContextDataBlock @ 0x1C020EDC4 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C020EF8C (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C020F300 (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C020FB80 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0212F20 (EfsReadEfsData.c)
 */

__int64 __fastcall EfsEncryptStream(__int64 a1, char a2, int a3, int a4, _QWORD *a5)
{
  unsigned int v6; // edi
  _QWORD *v9; // r12
  int EfsStreamInfo; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // eax
  BOOL v13; // r15d
  _BYTE *v14; // rax
  unsigned int *KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v16; // rdi
  _QWORD *v17; // rax
  unsigned int v18; // [rsp+30h] [rbp-20h]
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF

  v6 = 0;
  v19 = 0LL;
  if ( (a2 & 1) != 0 )
    return 0LL;
  v9 = a5;
  if ( *a5 )
    return 3221225488LL;
  EfsReadEfsData(a3, a4, (__int64)&v20);
  if ( (_DWORD)v20 != 0x10000 )
    return 3221225488LL;
  if ( (a2 & 2) == 0 )
  {
    EfsStreamInfo = -1073741808;
LABEL_9:
    ExFreePoolWithTag(0LL, 0);
    return (unsigned int)EfsStreamInfo;
  }
  if ( v18 < **(_DWORD **)(a1 + 16) )
  {
    EfsStreamInfo = -1073741811;
    goto LABEL_9;
  }
  EfsStreamInfo = EfsGetEfsStreamInfo(0LL, v18, 7, &v19, 8);
  if ( EfsStreamInfo < 0 )
    goto LABEL_9;
  v11 = HIDWORD(v19);
  if ( HIDWORD(v19) < 8 || (unsigned int)v19 >= HIDWORD(v19) )
  {
    EfsStreamInfo = -1073739509;
    goto LABEL_9;
  }
  v12 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
  if ( HIDWORD(v19) > v12 )
  {
    v11 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
    v6 = HIDWORD(v19) - v12;
  }
  v13 = memcmp(
          (const void *)(unsigned int)v19,
          (const void *)((unsigned int)v19 + *(_QWORD *)(a1 + 16)),
          v11 - (unsigned int)v19) == 0;
  v14 = (_BYTE *)v11;
  if ( v6 )
  {
    while ( !*v14 )
    {
      ++v14;
      if ( !--v6 )
        goto LABEL_21;
    }
    v13 = 0;
  }
LABEL_21:
  ExFreePoolWithTag(0LL, 0);
  if ( !v13 )
    return 3221225485LL;
  KeyBlobBuffer = GetKeyBlobBufferEx(
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                    0,
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
  v16 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
  if ( KeyBlobBuffer )
  {
    if ( SetKeyTable(KeyBlobBuffer, *(_QWORD *)(a1 + 24)) )
    {
      v17 = AllocateAndSetContextDataBlock((__int64)v16);
      if ( v17 )
      {
        *v9 = v17;
        return 0LL;
      }
      EfsStreamInfo = -1073741670;
    }
    else
    {
      EfsStreamInfo = -1073741790;
    }
    ExFreeToNPagedLookasideList(v16[6], v16);
    return (unsigned int)EfsStreamInfo;
  }
  return 3221225626LL;
}
