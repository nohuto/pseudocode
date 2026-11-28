/*
 * XREFs of EfsOpenFile @ 0x1C021E6D0
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     EfsTriggerServiceStart @ 0x1C021D4C8 (EfsTriggerServiceStart.c)
 *     EfsGetEfsStreamInfo @ 0x1C021E290 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 */

__int64 __fastcall EfsOpenFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        _QWORD *a9,
        _QWORD *a10)
{
  int v10; // esi
  int EfsData; // ebx
  void *v13; // r15
  int v14; // r13d
  int v15; // r14d
  _DWORD *v17; // rdi
  int EfsStreamInfo; // eax
  __int64 v19; // rax
  bool v20; // zf
  char v21; // al
  const GUID *v22; // r8
  const GUID *v23; // r9
  int v24; // eax
  __int16 v25; // ax
  _QWORD *v26; // rbx
  _QWORD *v27; // rsi
  int v28; // [rsp+30h] [rbp-B8h] BYREF
  int v29; // [rsp+34h] [rbp-B4h] BYREF
  unsigned int Size; // [rsp+38h] [rbp-B0h] BYREF
  int Size_4; // [rsp+3Ch] [rbp-ACh] BYREF
  void *v32; // [rsp+40h] [rbp-A8h] BYREF
  int v33; // [rsp+48h] [rbp-A0h]
  int v34; // [rsp+4Ch] [rbp-9Ch]
  __int64 v35; // [rsp+50h] [rbp-98h]
  _QWORD *v36; // [rsp+58h] [rbp-90h]
  _DWORD *v37; // [rsp+60h] [rbp-88h]
  __int64 v38; // [rsp+68h] [rbp-80h]
  __int64 v39; // [rsp+70h] [rbp-78h]
  __int64 v40; // [rsp+78h] [rbp-70h]
  _BYTE pData[32]; // [rsp+80h] [rbp-68h] BYREF
  int *p_Size_4; // [rsp+A0h] [rbp-48h]
  int v43; // [rsp+A8h] [rbp-40h]
  int v44; // [rsp+ACh] [rbp-3Ch]

  v10 = a4;
  v33 = a4;
  v40 = a3;
  v39 = a1;
  v35 = a6;
  v36 = a10;
  v38 = (__int64)a10;
  EfsData = 0;
  Size = 0;
  v13 = 0LL;
  v32 = 0LL;
  v14 = 0;
  v29 = 0;
  v15 = 0;
  v28 = 0;
  LOBYTE(Size_4) = 0;
  if ( !byte_1C0088A9C )
    return 3221225488LL;
  if ( (a4 & 0x15) == 0 && (*(_WORD *)(a3 + 24) & 0x4000) != 0 )
    return 0LL;
  if ( (unsigned __int8)XboxCryptoSupported() )
  {
    v10 |= 0x100u;
    v33 = v10;
  }
  v17 = ExAllocateFromNPagedLookasideList(&Lookaside);
  *v36 = v17;
  if ( !v17 )
    return 3221225626LL;
  v37 = v17;
  memset(v17, 0, 0x20uLL);
  *v17 = 0;
  v17[1] = a5;
  if ( (v10 & 0xF) != 1 )
  {
    if ( (v10 & 0xF) != 2 )
    {
      if ( (v10 & 0xF) != 4 )
        goto LABEL_48;
      *((_QWORD *)v17 + 1) = 0LL;
      *v17 = -1073741822;
      if ( a2 )
      {
        EfsData = EfsReadEfsData(a2, v35, 0, (unsigned int)&v32, (__int64)&Size, (__int64)&v29);
        v34 = EfsData;
        v13 = v32;
        v14 = v29;
      }
      if ( EfsData < 0 || v14 != 0x10000 )
        goto LABEL_48;
      goto LABEL_46;
    }
    EfsData = EfsReadEfsData(v39, v35, 0, (unsigned int)&v32, (__int64)&Size, (__int64)&v29);
    if ( v29 != 0x10000 )
    {
      if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        Size_4 = (int)v23;
        p_Size_4 = &Size_4;
        v43 = 4;
        v44 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0060743, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v13 = v32;
      goto LABEL_48;
    }
    *((_QWORD *)v17 + 1) = v32;
    v13 = 0LL;
    *v17 = 4;
    *v17 = *a9 != 0LL ? 536870916 : 1073741828;
    EfsStreamInfo = EfsGetEfsStreamInfo(*((void **)v17 + 1), Size, 1, &v28, 4);
    EfsData = EfsStreamInfo;
    v15 = v28;
    if ( EfsStreamInfo < 0 )
      goto LABEL_23;
    v17[6] = v28;
    if ( (v10 & 0x400) == 0 )
    {
      if ( (v10 & 0x100) == 0 )
      {
        if ( v15 == 3 )
        {
          if ( (v10 & 0x200) == 0 )
            EfsStreamInfo = -1073741790;
          EfsData = EfsStreamInfo;
        }
        goto LABEL_28;
      }
      if ( v15 != 3 )
LABEL_23:
        EfsData = -1073741790;
    }
LABEL_28:
    if ( (v10 & 0x10000) != 0 )
    {
      if ( (unsigned int)(v15 - 1) <= 1 && (v19 = *((_QWORD *)v17 + 1), *(_DWORD *)(v19 + 4) == 1) )
      {
        v20 = (*(_BYTE *)(v19 + 14) & 2) == 0;
        v21 = Size_4;
        if ( !v20 )
          v21 = 1;
      }
      else
      {
        v21 = Size_4;
      }
      if ( v21 )
        *v17 = 0;
      else
        *v17 |= 0x80000000;
    }
    goto LABEL_48;
  }
  *((_QWORD *)v17 + 1) = 0LL;
  *v17 = -1073741823;
  if ( a2 )
  {
    EfsData = EfsReadEfsData(a2, v35, 0, (unsigned int)&v32, (__int64)&Size, (__int64)&v29);
    v34 = EfsData;
    v13 = v32;
    v14 = v29;
  }
  if ( EfsData < 0 || v14 != 0x10000 )
    goto LABEL_48;
LABEL_46:
  *((_QWORD *)v17 + 2) = v13;
  v13 = 0LL;
  v24 = EfsGetEfsStreamInfo(*((void **)v17 + 2), Size, 1, &v28, 4);
  v15 = v28;
  EfsData = v24;
  if ( v24 >= 0 )
    v17[7] = v28;
  else
    EfsData = -1073741790;
LABEL_48:
  v25 = *(_WORD *)(v40 + 24);
  if ( (((v33 & 5) != 0) & _bittest16(&v25, 2u)) != 0 && v15 != 3 )
  {
    v26 = v36;
    if ( *v36 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v26 = 0LL;
    }
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    return 0LL;
  }
  if ( *v17 && v15 != 3 )
    EfsTriggerServiceStart();
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  if ( EfsData < 0 )
  {
    v27 = v36;
    if ( *v36 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v27 = 0LL;
    }
  }
  return (unsigned int)EfsData;
}
