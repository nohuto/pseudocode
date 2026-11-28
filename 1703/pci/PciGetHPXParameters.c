/*
 * XREFs of PciGetHPXParameters @ 0x1C0006A50
 * Callers:
 *     PciAddDevice @ 0x1C003A340 (PciAddDevice.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C0006C3C (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciSendIoctl @ 0x1C003A8EC (PciSendIoctl.c)
 */

__int64 __fastcall PciGetHPXParameters(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DWORD *v3; // rsi
  int v4; // ebx
  __int64 v5; // rcx
  const CHAR *v6; // rdx
  LPCSTR v7; // r9
  LPCSTR v8; // r10
  unsigned __int64 v9; // r11
  size_t v11; // rbx
  _DWORD *PoolWithTag; // rax
  unsigned int v13; // eax
  _WORD *v14; // r14
  unsigned int v15; // r15d
  _WORD *v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  char v23; // al
  __int64 v24; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+50h] [rbp-B8h] BYREF
  int v27; // [rsp+60h] [rbp-A8h]
  _OWORD v28[5]; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B8h] [rbp-50h] BYREF
  void *v30; // [rsp+C8h] [rbp-40h]
  int v31; // [rsp+D0h] [rbp-38h]
  int v32; // [rsp+D4h] [rbp-34h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+D8h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+E8h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+F8h] [rbp-10h] BYREF

  NumberOfBytes[0] = 0LL;
  v2 = *(_DEVICE_OBJECT **)(a1 + 232);
  v3 = 0LL;
  NumberOfBytes[1] = 0LL;
  v27 = 0;
  v4 = PciSendIoctl(v2, NumberOfBytes, 0x14u);
  if ( v4 == -2147483643 )
  {
    v11 = HIDWORD(NumberOfBytes[0]);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, HIDWORD(NumberOfBytes[0]), 0x42696350u);
    v3 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v4 = -1073741670;
      goto LABEL_6;
    }
    memset(PoolWithTag, 0, v11);
    v4 = PciSendIoctl(*(PDEVICE_OBJECT *)(a1 + 232), v3, v11);
  }
  if ( v4 >= 0 )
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
            memset(v28, 0, 0x48uLL);
            v16 = v14 + 2;
            v17 = (unsigned __int64)v14 + (unsigned __int16)v14[1] + 4;
            v18 = 0LL;
            if ( (unsigned __int64)(v14 + 2) < v17 )
            {
              do
              {
                if ( (unsigned int)v18 >= 0x12 )
                  break;
                if ( *v16 )
                  goto LABEL_46;
                *((_DWORD *)v28 + v18) = *((_DWORD *)v16 + 1);
                v18 = (unsigned int)(v18 + 1);
                LOWORD(v19) = v16[1];
                v19 = (unsigned __int16)v19 >= 4u ? (unsigned __int16)v19 : 4LL;
                v16 = (_WORD *)((char *)v16 + v19 + 4);
              }
              while ( (unsigned __int64)v16 < v17 );
            }
            if ( DWORD1(v28[0]) == 1 )
            {
              if ( LODWORD(v28[0]) )
              {
                if ( LODWORD(v28[0]) == 1 )
                {
                  if ( (_DWORD)v18 == 5 )
                    *(_BYTE *)(a1 + 628) |= 2u;
                }
                else if ( LODWORD(v28[0]) == 2 && (_DWORD)v18 == 18 )
                {
                  v20 = *(_OWORD *)((char *)&v28[1] + 8);
                  *(_OWORD *)(a1 + 636) = *(_OWORD *)((char *)v28 + 8);
                  v21 = *(_OWORD *)((char *)&v28[2] + 8);
                  *(_OWORD *)(a1 + 652) = v20;
                  v22 = *(_OWORD *)((char *)&v28[3] + 8);
                  *(_OWORD *)(a1 + 668) = v21;
                  *(_OWORD *)(a1 + 684) = v22;
                  *(_BYTE *)(a1 + 628) |= 4u;
                  _InterlockedOr((volatile signed __int32 *)(a1 + 616), 2u);
                }
              }
              else if ( (_DWORD)v18 == 6 )
              {
                v23 = BYTE8(v28[0]);
                *(_BYTE *)(a1 + 628) |= 1u;
                *(_BYTE *)(a1 + 629) = v23;
                *(_BYTE *)(a1 + 630) = BYTE12(v28[0]);
                *(_BYTE *)(a1 + 631) = v28[1];
                *(_BYTE *)(a1 + 632) = BYTE4(v28[1]);
              }
            }
            LOWORD(v24) = v14[1];
            if ( (unsigned __int16)v24 >= 4u )
              v24 = (unsigned __int16)v24;
            else
              v24 = 4LL;
            ++v15;
            v14 = (_WORD *)((char *)v14 + v24 + 4);
            if ( v15 >= v3[2] )
              goto LABEL_6;
          }
LABEL_46:
          v4 = -1072431096;
        }
      }
      else
      {
        v4 = -1072431096;
      }
    }
    else
    {
      v4 = -1072431096;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( v5 && (*(_DWORD *)(v5 + 616) & 2) != 0 )
    {
      *(_OWORD *)(a1 + 628) = *(_OWORD *)(v5 + 628);
      *(_OWORD *)(a1 + 644) = *(_OWORD *)(v5 + 644);
      *(_OWORD *)(a1 + 660) = *(_OWORD *)(v5 + 660);
      *(_OWORD *)(a1 + 676) = *(_OWORD *)(v5 + 676);
      *(_QWORD *)(a1 + 692) = *(_QWORD *)(v5 + 692);
      _InterlockedOr((volatile signed __int32 *)(a1 + 616), 2u);
    }
  }
LABEL_6:
  if ( (unsigned int)dword_1C00260D0 > 5
    && (qword_1C00260E0 & 0x400000000000LL) != 0
    && (qword_1C00260E8 & 0x400000000000LL) == qword_1C00260E8 )
  {
    v6 = "No";
    if ( (*(_BYTE *)(a1 + 628) & 1) != 0 )
      v6 = "Yes";
    TlgCreateSz(&pDesc, v6);
    TlgCreateSz(&v34, v7);
    TlgCreateSz(&v35, v8);
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (unsigned __int64)EventInformation;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C001E451 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = v9;
    UserData.Size = *(unsigned __int16 *)EventInformation;
    v30 = &unk_1C001E45C;
    UserData.Reserved = 2;
    v31 = 53;
    v32 = 1;
    EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v4;
}
