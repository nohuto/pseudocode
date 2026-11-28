/*
 * XREFs of EfsOpenFile @ 0x1C0204CF0
 * Callers:
 *     <none>
 * Callees:
 *     XboxCryptoSupported_0 @ 0x1C0001020 (XboxCryptoSupported_0.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EfsTriggerServiceStart @ 0x1C0203F08 (EfsTriggerServiceStart.c)
 *     EfsGetEfsStreamInfo @ 0x1C0204BE0 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C02076D0 (EfsReadEfsData.c)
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
  int v10; // r12d
  int EfsData; // ebx
  void *v13; // r15
  int v14; // esi
  int v15; // r14d
  __int64 *v17; // rdi
  int EfsStreamInfo; // eax
  __int16 v19; // ax
  int v20; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21; // [rsp+34h] [rbp-44h] BYREF
  int v22; // [rsp+3Ch] [rbp-3Ch]
  void *v23; // [rsp+40h] [rbp-38h]
  __int64 *v24; // [rsp+48h] [rbp-30h]

  v10 = a4;
  EfsData = 0;
  v13 = 0LL;
  v23 = 0LL;
  v14 = 0;
  v21 = 0LL;
  v15 = 0;
  v20 = 0;
  if ( !byte_1C007DA1C )
    return 3221225488LL;
  if ( (a4 & 0x15) == 0 && (*(_WORD *)(a3 + 24) & 0x4000) != 0
    || (a4 & 0xA) != 0
    && (a4 & 0x10000) == 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 0x27) == 0 )
  {
    return 0LL;
  }
  if ( (unsigned __int8)XboxCryptoSupported_0() )
    v10 |= 0x100u;
  v17 = (__int64 *)ExAllocateFromNPagedLookasideList(&Lookaside);
  *a10 = v17;
  if ( !v17 )
    return 3221225626LL;
  v24 = v17;
  memset(v17, 0, 0x20uLL);
  *(_DWORD *)v17 = 0;
  *((_DWORD *)v17 + 1) = a5;
  switch ( v10 & 0xF )
  {
    case 1:
      v17[1] = 0LL;
      *(_DWORD *)v17 = -1073741823;
      if ( a2 )
      {
        EfsData = EfsReadEfsData(a2, a6, (__int64)&v21);
        v22 = EfsData;
        v13 = v23;
        v14 = v21;
      }
      if ( EfsData < 0 || v14 != 0x10000 )
        goto LABEL_39;
      break;
    case 2:
      EfsData = EfsReadEfsData(a1, a6, (__int64)&v21);
      if ( (_DWORD)v21 != 0x10000 )
      {
        v13 = v23;
        goto LABEL_39;
      }
      v17[1] = (__int64)v23;
      v13 = 0LL;
      *(_DWORD *)v17 = 4;
      *(_DWORD *)v17 = *a9 != 0LL ? 536870916 : 1073741828;
      if ( (v10 & 0x10000) != 0 )
        *(_DWORD *)v17 |= 0x80000000;
      EfsData = EfsGetEfsStreamInfo(v17[1], HIDWORD(v21), 1, &v20, 4);
      v15 = v20;
      if ( EfsData >= 0 )
      {
        *((_DWORD *)v17 + 6) = v20;
        if ( (v10 & 0x400) != 0 )
          goto LABEL_39;
        if ( (v10 & 0x100) != 0 )
        {
          if ( v15 != 3 )
            goto LABEL_38;
          goto LABEL_39;
        }
        if ( v15 != 3 || (v10 & 0x200) != 0 )
          goto LABEL_39;
      }
      EfsData = -1073741790;
      goto LABEL_39;
    case 4:
      v17[1] = 0LL;
      *(_DWORD *)v17 = -1073741822;
      if ( a2 )
      {
        EfsData = EfsReadEfsData(a2, a6, (__int64)&v21);
        v22 = EfsData;
        v13 = v23;
      }
      if ( EfsData < 0 || (_DWORD)v21 != 0x10000 )
        goto LABEL_39;
      break;
    default:
      goto LABEL_39;
  }
  v17[2] = (__int64)v13;
  v13 = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo(v17[2], HIDWORD(v21), 1, &v20, 4);
  v15 = v20;
  EfsData = EfsStreamInfo;
  if ( EfsStreamInfo < 0 )
  {
LABEL_38:
    EfsData = -1073741790;
    goto LABEL_39;
  }
  *((_DWORD *)v17 + 7) = v20;
LABEL_39:
  v19 = *(_WORD *)(a3 + 24);
  if ( (((v10 & 5) != 0) & _bittest16(&v19, 2u)) != 0 && v15 != 3 )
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
