/*
 * XREFs of PciGetHPXParameters @ 0x1C0005E50
 * Callers:
 *     PciAddDevice @ 0x1C0037770 (PciAddDevice.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C000601C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C0006048 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     PciSendIoctl @ 0x1C0037D08 (PciSendIoctl.c)
 */

__int64 __fastcall PciGetHPXParameters(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DWORD *v3; // rsi
  ULONGLONG v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  const CHAR *v7; // rdx
  LPCSTR v8; // r9
  LPCSTR v9; // r10
  size_t v11; // rbx
  _DWORD *PoolWithTag; // rax
  unsigned int v13; // eax
  _WORD *v14; // r14
  unsigned int v15; // r15d
  unsigned __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  char v22; // al
  __int64 v23; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+50h] [rbp-B8h] BYREF
  int v26; // [rsp+60h] [rbp-A8h]
  _OWORD v27[5]; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B8h] [rbp-50h] BYREF
  void *v29; // [rsp+C8h] [rbp-40h]
  int v30; // [rsp+D0h] [rbp-38h]
  int v31; // [rsp+D4h] [rbp-34h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+D8h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+E8h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+F8h] [rbp-10h] BYREF

  NumberOfBytes[0] = 0LL;
  NumberOfBytes[1] = 0LL;
  v2 = *(_DEVICE_OBJECT **)(a1 + 232);
  v3 = 0LL;
  v26 = 0;
  v6 = PciSendIoctl(v2, NumberOfBytes, 0x14u);
  if ( v6 == -2147483643 )
  {
    v11 = HIDWORD(NumberOfBytes[0]);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, HIDWORD(NumberOfBytes[0]), 0x42696350u);
    v3 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v6 = -1073741670;
      goto LABEL_6;
    }
    memset(PoolWithTag, 0, v11);
    v6 = PciSendIoctl(*(PDEVICE_OBJECT *)(a1 + 232), v3, v11);
  }
  if ( v6 >= 0 )
  {
    if ( *v3 == 1114596673 )
    {
      v13 = v3[2];
      if ( v13 <= 3 )
      {
        v14 = v3 + 3;
        v15 = 0;
        if ( v13 )
        {
          while ( *v14 == 3 )
          {
            memset(v27, 0, 0x48uLL);
            v4 = (ULONGLONG)(v14 + 2);
            v16 = (unsigned __int64)v14 + (unsigned __int16)v14[1] + 4;
            v17 = 0LL;
            if ( (unsigned __int64)(v14 + 2) < v16 )
            {
              do
              {
                if ( (unsigned int)v17 >= 0x12 )
                  break;
                if ( *(_WORD *)v4 )
                  goto LABEL_45;
                *((_DWORD *)v27 + v17) = *(_DWORD *)(v4 + 4);
                v17 = (unsigned int)(v17 + 1);
                LOWORD(v18) = *(_WORD *)(v4 + 2);
                v18 = (unsigned __int16)v18 >= 4u ? (unsigned __int16)v18 : 4LL;
                v4 += v18 + 4;
              }
              while ( v4 < v16 );
            }
            if ( DWORD1(v27[0]) == 1 )
            {
              if ( LODWORD(v27[0]) )
              {
                if ( LODWORD(v27[0]) == 1 )
                {
                  if ( (_DWORD)v17 == 5 )
                    *(_BYTE *)(a1 + 620) |= 2u;
                }
                else if ( LODWORD(v27[0]) == 2 && (_DWORD)v17 == 18 )
                {
                  v19 = *(_OWORD *)((char *)&v27[1] + 8);
                  *(_OWORD *)(a1 + 628) = *(_OWORD *)((char *)v27 + 8);
                  v20 = *(_OWORD *)((char *)&v27[2] + 8);
                  *(_OWORD *)(a1 + 644) = v19;
                  v21 = *(_OWORD *)((char *)&v27[3] + 8);
                  *(_OWORD *)(a1 + 660) = v20;
                  *(_OWORD *)(a1 + 676) = v21;
                  *(_BYTE *)(a1 + 620) |= 4u;
                  _InterlockedOr((volatile signed __int32 *)(a1 + 608), 2u);
                }
              }
              else if ( (_DWORD)v17 == 6 )
              {
                v22 = BYTE8(v27[0]);
                *(_BYTE *)(a1 + 620) |= 1u;
                *(_BYTE *)(a1 + 621) = v22;
                *(_BYTE *)(a1 + 622) = BYTE12(v27[0]);
                *(_BYTE *)(a1 + 623) = v27[1];
                *(_BYTE *)(a1 + 624) = BYTE4(v27[1]);
              }
            }
            LOWORD(v23) = v14[1];
            if ( (unsigned __int16)v23 >= 4u )
              v23 = (unsigned __int16)v23;
            else
              v23 = 4LL;
            ++v15;
            v14 = (_WORD *)((char *)v14 + v23 + 4);
            if ( v15 >= v3[2] )
              goto LABEL_6;
          }
LABEL_45:
          v6 = -1072431096;
        }
      }
      else
      {
        v6 = -1072431096;
      }
    }
    else
    {
      v6 = -1072431096;
    }
  }
  else
  {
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
  }
LABEL_6:
  if ( (unsigned int)dword_1C00230D0 > 5 && TlgKeywordOn((TraceLoggingHProvider)v5, v4) )
  {
    v7 = "No";
    if ( (*(_BYTE *)(a1 + 620) & 1) != 0 )
      v7 = "Yes";
    TlgCreateSz(&pDesc, v7);
    TlgCreateSz(&v33, v8);
    TlgCreateSz(&v34, v9);
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Ptr = (unsigned __int64)EventInformation;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C001C2A1 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    UserData.Size = *(unsigned __int16 *)EventInformation;
    v29 = &unk_1C001C2AC;
    UserData.Reserved = 2;
    v30 = 53;
    v31 = 1;
    EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v6;
}
