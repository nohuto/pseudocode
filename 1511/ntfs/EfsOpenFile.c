/*
 * XREFs of EfsOpenFile @ 0x1C01EDA70
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     EfsTriggerServiceStart @ 0x1C01ECDB4 (EfsTriggerServiceStart.c)
 *     EfsGetEfsStreamInfo @ 0x1C01ED960 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C01F0234 (EfsReadEfsData.c)
 */

__int64 __fastcall EfsOpenFile(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 **a10)
{
  int EfsData; // ebx
  void *v13; // r14
  int v14; // r13d
  int v15; // esi
  __int64 *v17; // rdi
  int v18; // ecx
  int v19; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+34h] [rbp-44h] BYREF
  int v21; // [rsp+3Ch] [rbp-3Ch]
  void *v22; // [rsp+40h] [rbp-38h]
  __int64 *v23; // [rsp+48h] [rbp-30h]

  EfsData = 0;
  v13 = 0LL;
  v22 = 0LL;
  v14 = 0;
  v20 = 0LL;
  v15 = 0;
  v19 = 0;
  if ( !byte_1C00786D0 )
    return 3221225488LL;
  if ( (a4 & 0x15) == 0 && (*(_WORD *)(a3 + 24) & 0x4000) != 0
    || (a4 & 0xA) != 0
    && (a4 & 0x10000) == 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 0x27) == 0 )
  {
    return 0LL;
  }
  v17 = (__int64 *)ExAllocateFromNPagedLookasideList(&Lookaside);
  *a10 = v17;
  if ( !v17 )
    return 3221225626LL;
  v23 = v17;
  memset(v17, 0, 0x20uLL);
  *(_DWORD *)v17 = 0;
  *((_DWORD *)v17 + 1) = a5;
  switch ( a4 & 0xF )
  {
    case 1:
      v17[1] = 0LL;
      *(_DWORD *)v17 = -1073741823;
      if ( a2 )
      {
        EfsData = EfsReadEfsData(a2, a6, (__int64)&v20);
        v21 = EfsData;
        v13 = v22;
        v14 = v20;
      }
      break;
    case 2:
      EfsData = EfsReadEfsData(a1, a6, (__int64)&v20);
      if ( (_DWORD)v20 != 0x10000 )
      {
        v13 = v22;
        goto LABEL_36;
      }
      v17[1] = (__int64)v22;
      v13 = 0LL;
      *(_DWORD *)v17 = 4;
      v18 = *(_DWORD *)v17;
      if ( !*a9 )
        v18 = 1073741828;
      *(_DWORD *)v17 = v18;
      if ( (a4 & 0x10000) != 0 )
        *(_DWORD *)v17 |= 0x80000000;
      EfsData = EfsGetEfsStreamInfo(v17[1], HIDWORD(v20), 1, &v19, 4);
      v15 = v19;
      if ( EfsData >= 0 )
      {
        *((_DWORD *)v17 + 6) = v19;
        if ( (a4 & 0x400) != 0 )
          goto LABEL_36;
        if ( (a4 & 0x100) != 0 )
        {
          if ( v15 == 3 )
            goto LABEL_36;
        }
        else if ( v15 != 3 || (a4 & 0x200) != 0 )
        {
          goto LABEL_36;
        }
      }
LABEL_34:
      EfsData = -1073741790;
      goto LABEL_36;
    case 4:
      v17[1] = 0LL;
      *(_DWORD *)v17 = -1073741822;
      if ( a2 )
      {
        EfsData = EfsReadEfsData(a2, a6, (__int64)&v20);
        v21 = EfsData;
        v13 = v22;
        v14 = v20;
      }
      break;
    default:
      goto LABEL_36;
  }
  if ( EfsData >= 0 && v14 == 0x10000 )
  {
    v17[2] = (__int64)v13;
    v13 = 0LL;
    EfsData = EfsGetEfsStreamInfo(v17[2], HIDWORD(v20), 1, &v19, 4);
    v15 = v19;
    if ( EfsData >= 0 )
    {
      *((_DWORD *)v17 + 7) = v19;
      goto LABEL_36;
    }
    goto LABEL_34;
  }
LABEL_36:
  if ( (a4 & 5) != 0 && (*(_BYTE *)(a3 + 24) & 4) != 0 && v15 != 3 )
  {
    if ( *a10 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *a10 = 0LL;
    }
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    return 0LL;
  }
  if ( *(_DWORD *)v17 && v15 != 3 )
    EfsTriggerServiceStart();
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  if ( EfsData < 0 && *a10 )
  {
    ExFreeToNPagedLookasideList(&Lookaside, v17);
    *a10 = 0LL;
  }
  return (unsigned int)EfsData;
}
