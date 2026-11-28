/*
 * XREFs of PciGetHPXParameters @ 0x1C0006CE0
 * Callers:
 *     PciAddDevice @ 0x1C00386C0 (PciAddDevice.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0006DE4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     _TlgCreateSz @ 0x1C000EB0C (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C000EB38 (_TlgWrite.c)
 *     PciSendIoctl @ 0x1C0038C58 (PciSendIoctl.c)
 */

__int64 __fastcall PciGetHPXParameters(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DWORD *v3; // rsi
  ULONGLONG v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  size_t v8; // rdi
  _DWORD *PoolWithTag; // rax
  unsigned int v10; // eax
  _WORD *v11; // r14
  unsigned int v12; // r15d
  unsigned __int64 v13; // r9
  unsigned int v14; // r8d
  __int64 v15; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  char v19; // al
  __int64 v20; // rax
  const CHAR *v21; // rdx
  LPCSTR v22; // r9
  LPCSTR v23; // r10
  TraceLoggingHProvider v24; // rcx
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  SIZE_T NumberOfBytes[2]; // [rsp+40h] [rbp-91h] BYREF
  int v28; // [rsp+50h] [rbp-81h]
  _QWORD v29[10]; // [rsp+58h] [rbp-79h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+A8h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+C8h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+D8h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+E8h] [rbp+17h] BYREF

  NumberOfBytes[0] = 0LL;
  v2 = *(_DEVICE_OBJECT **)(a1 + 232);
  NumberOfBytes[1] = 0LL;
  v3 = 0LL;
  v28 = 0;
  v6 = PciSendIoctl(v2, NumberOfBytes, 0x14u);
  if ( v6 == -2147483643 )
  {
    v8 = HIDWORD(NumberOfBytes[0]);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, HIDWORD(NumberOfBytes[0]), 0x42696350u);
    v3 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v6 = -1073741670;
      goto LABEL_6;
    }
    memset(PoolWithTag, 0, v8);
    v6 = PciSendIoctl(*(PDEVICE_OBJECT *)(a1 + 232), v3, v8);
  }
  if ( v6 >= 0 )
  {
    if ( *v3 == 1114596673 )
    {
      v10 = v3[2];
      v5 = 3LL;
      if ( v10 <= 3 )
      {
        v11 = v3 + 3;
        v12 = 0;
        if ( !v10 )
          goto LABEL_6;
        while ( *v11 == 3 )
        {
          memset(v29, 0, 0x48uLL);
          v4 = (ULONGLONG)(v11 + 2);
          v13 = (unsigned __int64)v11 + (unsigned __int16)v11[1] + 4;
          v14 = 0;
          while ( v4 < v13 && v14 < 0x12 )
          {
            if ( *(_WORD *)v4 )
              goto LABEL_41;
            v5 = v14++;
            *((_DWORD *)v29 + v5) = *(_DWORD *)(v4 + 4);
            LOWORD(v15) = *(_WORD *)(v4 + 2);
            if ( (unsigned __int16)v15 >= 4u )
              v15 = (unsigned __int16)v15;
            else
              v15 = 4LL;
            v4 += v15 + 4;
          }
          if ( HIDWORD(v29[0]) == 1 )
          {
            if ( LODWORD(v29[0]) )
            {
              if ( LODWORD(v29[0]) == 1 )
              {
                if ( v14 == 5 )
                  *(_BYTE *)(a1 + 620) |= 2u;
              }
              else if ( LODWORD(v29[0]) == 2 && v14 == 18 )
              {
                v16 = *(_OWORD *)&v29[3];
                *(_OWORD *)(a1 + 628) = *(_OWORD *)&v29[1];
                v17 = *(_OWORD *)&v29[5];
                *(_OWORD *)(a1 + 644) = v16;
                v18 = *(_OWORD *)&v29[7];
                *(_OWORD *)(a1 + 660) = v17;
                *(_OWORD *)(a1 + 676) = v18;
                *(_BYTE *)(a1 + 620) |= 4u;
                _InterlockedOr((volatile signed __int32 *)(a1 + 608), 2u);
              }
            }
            else if ( v14 == 6 )
            {
              v19 = v29[1];
              *(_BYTE *)(a1 + 620) |= 1u;
              *(_BYTE *)(a1 + 621) = v19;
              *(_BYTE *)(a1 + 622) = BYTE4(v29[1]);
              *(_BYTE *)(a1 + 623) = v29[2];
              *(_BYTE *)(a1 + 624) = BYTE4(v29[2]);
            }
          }
          LOWORD(v20) = v11[1];
          if ( (unsigned __int16)v20 >= 4u )
            v20 = (unsigned __int16)v20;
          else
            v20 = 4LL;
          ++v12;
          v11 = (_WORD *)((char *)v11 + v20 + 4);
          if ( v12 >= v3[2] )
            goto LABEL_6;
          v5 = 3LL;
        }
      }
    }
LABEL_41:
    v6 = -1072431096;
    goto LABEL_6;
  }
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 && (*(_DWORD *)(v5 + 608) & 2) != 0 )
  {
    *(_OWORD *)(a1 + 620) = *(_OWORD *)(v5 + 620);
    *(_OWORD *)(a1 + 636) = *(_OWORD *)(v5 + 636);
    *(_OWORD *)(a1 + 652) = *(_OWORD *)(v5 + 652);
    *(_OWORD *)(a1 + 668) = *(_OWORD *)(v5 + 668);
    *(_QWORD *)(a1 + 684) = *(_QWORD *)(v5 + 684);
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 2u);
  }
LABEL_6:
  if ( (unsigned int)dword_1C00230D0 > 5 && TlgKeywordOn((TraceLoggingHProvider)v5, v4) )
  {
    v21 = "Yes";
    if ( (*(_BYTE *)(a1 + 620) & 1) == 0 )
      v21 = "No";
    TlgCreateSz(&pDesc, v21);
    TlgCreateSz(&v32, v22);
    TlgCreateSz(&v33, v23);
    TlgWrite(v24, &unk_1C001C5D1, v25, v26, 5u, &pData);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v6;
}
