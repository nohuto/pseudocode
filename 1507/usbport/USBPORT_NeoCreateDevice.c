/*
 * XREFs of USBPORT_NeoCreateDevice @ 0x1C0005E6C
 * Callers:
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0005B80 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C0033970 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0003F94 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ClosePipe @ 0x1C000422C (USBPORT_ClosePipe.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C0005D10 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C0006404 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_SendCommand @ 0x1C000AD10 (USBPORT_SendCommand.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000B160 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000C380 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_OpenEndpoint @ 0x1C000CC00 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001CC60 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     SetCdPathError @ 0x1C003A914 (SetCdPathError.c)
 *     USBPORT_DereferenceTt @ 0x1C003B3E4 (USBPORT_DereferenceTt.c)
 *     USBPORT_GetTt @ 0x1C003B5DC (USBPORT_GetTt.c)
 */

__int64 __fastcall USBPORT_NeoCreateDevice(
        ULONG_PTR *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int16 a4,
        _OWORD *a5,
        size_t Size,
        unsigned __int16 a7,
        __int64 a8,
        const void **a9)
{
  size_t v9; // rdi
  unsigned __int16 v10; // r14
  struct _KEVENT *v13; // rax
  ULONG_PTR v14; // rsi
  _OWORD *v15; // rax
  const void **v16; // rbx
  POOL_TYPE v17; // ecx
  void **v18; // r14
  size_t v19; // rax
  PVOID PoolWithTag; // rax
  PVOID v21; // r15
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // eax
  _WORD *v26; // rax
  int v27; // r14d
  int v28; // ecx
  unsigned __int64 v29; // rax
  __int64 v30; // rdx
  KIRQL v31; // bl
  ULONG_PTR *v32; // r9
  ULONG_PTR v33; // rdx
  __int64 v34; // r8
  signed __int32 v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  unsigned __int16 v43; // bx
  __int64 v44; // rcx
  int v45; // eax
  char v46; // r9
  __int64 Tt; // rax
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rdx
  int v51; // [rsp+20h] [rbp-78h]
  int v52; // [rsp+20h] [rbp-78h]
  _WORD *P; // [rsp+48h] [rbp-50h]
  ULONG_PTR v54; // [rsp+50h] [rbp-48h]
  __int64 v56; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int16 v57; // [rsp+B8h] [rbp+20h]

  v57 = a4;
  v9 = Size;
  v10 = a4;
  if ( Size )
  {
    memset((void *)(Size + 20), 0, 0x40uLL);
    *(_DWORD *)(v9 + 4) = 0;
  }
  v54 = a2[8];
  USBPORT_AssertSig(v54);
  if ( a1 )
  {
    *a1 = 0LL;
    v13 = USBPORT_AllocDeviceHandle((__int64)a2);
    v14 = (ULONG_PTR)v13;
    if ( v13 )
    {
      *(_QWORD *)&v13[20].Header.Lock = v13;
      v15 = a5;
      if ( a5 )
      {
        *(_OWORD *)(v14 + 492) = *a5;
        *(_QWORD *)(v14 + 508) = *((_QWORD *)v15 + 2);
        *(_DWORD *)(v14 + 516) = *((_DWORD *)v15 + 6);
      }
      v16 = a9;
      *(_QWORD *)(v14 + 240) = a8;
      if ( v16 && v16[1] && *(_WORD *)v16 )
      {
        v17 = ExDefaultNonPagedPoolType;
        v18 = (void **)(v14 + 472);
        v19 = (unsigned int)*(unsigned __int16 *)v16 + 2;
        if ( v14 != -472LL )
        {
          *v18 = 0LL;
          if ( (_DWORD)v19 )
          {
            Size = v19;
            PoolWithTag = ExAllocatePoolWithTag(v17, (unsigned int)v19, 0x70627375u);
            v21 = PoolWithTag;
            if ( PoolWithTag )
            {
              memset(PoolWithTag, 0, Size);
              *v18 = v21;
            }
          }
        }
        if ( *v18 )
        {
          memmove(*v18, v16[1], *(unsigned __int16 *)v16);
          *(_WORD *)(v14 + 464) = *(_WORD *)v16;
          *(_WORD *)(v14 + 466) = *(_WORD *)v16 + 2;
        }
        v10 = v57;
      }
      v22 = a2[8];
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 1145393731;
        *(_QWORD *)(v23 + 8) = 0LL;
        *(_QWORD *)(v23 + 16) = 0LL;
        *(_QWORD *)(v23 + 24) = v14;
      }
      if ( !a3 )
      {
LABEL_20:
        *(_QWORD *)(v14 + 64) = a3;
        *(_QWORD *)(v14 + 72) = 0LL;
        *(_WORD *)(v14 + 4) = 0;
        if ( (v10 & 0x200) != 0 )
        {
          *(_DWORD *)(v14 + 128) = 0;
        }
        else if ( (v10 & 0x400) != 0 )
        {
          *(_DWORD *)(v14 + 128) = 2;
        }
        else
        {
          *(_DWORD *)(v14 + 128) = 1;
        }
        v24 = *(_DWORD *)(v14 + 128);
        *(_DWORD *)(v14 + 520) = v24;
        *(_DWORD *)v14 = 1215718724;
        *(_QWORD *)(v14 + 92) = 1LL;
        *(_WORD *)(v14 + 84) = 1287;
        *(_BYTE *)(v14 + 90) = 0;
        *(_DWORD *)(v14 + 80) = 1215326544;
        if ( v24 )
          *(_DWORD *)(v14 + 86) = 0x400000;
        else
          *(_DWORD *)(v14 + 86) = 0x80000;
        *(_QWORD *)(v14 + 184) = v14 + 176;
        *(_QWORD *)(v14 + 176) = v14 + 176;
        *(_QWORD *)(v14 + 208) = v14 + 200;
        *(_QWORD *)(v14 + 200) = v14 + 200;
        v25 = USBPORT_OpenEndpoint(v14, (_DWORD)a2, (int)v14 + 80, 0, 1);
        LOBYTE(Size) = (v25 & 0x80000000) == 0;
        LODWORD(v56) = 0;
        if ( (v25 & 0xC0000000) == 0xC0000000 )
        {
          v48 = v25;
          v49 = 3LL;
        }
        else
        {
          v26 = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x40uLL, 0x70627375u);
          P = v26;
          if ( v26 )
          {
            memset(v26, 0, 0x40uLL);
            v27 = USBPORT_SendCommand(v14, 64, (__int64)&v56, 0LL);
            *(_OWORD *)(v14 + 132) = *(_OWORD *)P;
            *(_WORD *)(v14 + 148) = P[8];
            ExFreePoolWithTag(P, 0x70627375u);
            v28 = v56;
            v29 = 0LL;
            if ( (_DWORD)v56 == 8 )
            {
              if ( v27 >= 0 )
                goto LABEL_30;
              v27 = 0;
            }
            if ( v27 < 0 || (unsigned int)v56 < 8 )
            {
LABEL_58:
              if ( v9 )
              {
                *(_DWORD *)(v9 + 4) = 5;
                *(_DWORD *)(v9 + 16) = v27;
                *(_DWORD *)(v9 + 8) = v28;
                *(_OWORD *)(v9 + 20) = *(_OWORD *)(v14 + 132);
                *(_WORD *)(v9 + 36) = *(_WORD *)(v14 + 148);
              }
              v27 = -1073741668;
              if ( (_BYTE)Size )
                USBPORT_ClosePipe(v14, a2, v14 + 80);
              goto LABEL_64;
            }
LABEL_30:
            if ( *(_BYTE *)(v14 + 132) >= 0x12u && *(_BYTE *)(v14 + 133) == 1 )
            {
              LOBYTE(v29) = *(_BYTE *)(v14 + 139) - 8;
              if ( (unsigned __int8)v29 <= 0x38u )
              {
                v30 = 0x100000001000101LL;
                if ( _bittest64(&v30, v29) )
                {
                  v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v54 + 4672));
                  USBPORT_SetDeviceHandleState(a2, v14, 2LL, 2LL);
                  KeReleaseSpinLock((PKSPIN_LOCK)(v54 + 4672), v31);
                  v32 = a1;
                  *a1 = v14;
                  goto LABEL_35;
                }
              }
            }
            goto LABEL_58;
          }
          v49 = 4LL;
          v48 = 3221225626LL;
        }
        v27 = SetCdPathError(v9, v49, v48);
LABEL_64:
        if ( a3 )
        {
          LOBYTE(v51) = 0;
          USBPORT_DereferenceDeviceHandle(a2, a3, v14, 1651001427LL, v51);
        }
        v50 = *(_QWORD *)(v14 + 56);
        if ( v50 )
          USBPORT_DereferenceTt(a2, v50, v14, 1414821476LL);
        goto LABEL_68;
      }
      v42 = a2[8];
      v43 = a7;
      if ( *(_QWORD *)(v42 + 40) )
      {
        v44 = *(_QWORD *)(v42 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
        *(_QWORD *)(v44 + 16) = v43;
        *(_QWORD *)(v44 + 24) = v10;
        *(_DWORD *)v44 = 1044673123;
        *(_QWORD *)(v44 + 8) = a3;
      }
      if ( (USBPORT_NeoReferenceDeviceHandle(a2, a3, v14) & 0xC0000000) == 0xC0000000 )
      {
        v27 = SetCdPathError(v9, 1LL, 3221225629LL);
      }
      else
      {
        Tt = USBPORT_GetTt(a2, a3, v43, v14, 1651001427, 0);
        *(_QWORD *)(v14 + 56) = Tt;
        if ( Tt )
        {
          *(_WORD *)(v14 + 6) = v43;
          goto LABEL_20;
        }
        v45 = SetCdPathError(v9, 1LL, 3221225485LL);
        LOBYTE(v52) = v46;
        v27 = v45;
        USBPORT_DereferenceDeviceHandle(a2, a3, v14, 1651001427LL, v52);
      }
LABEL_68:
      USBPORT_DeleteDeviceHandle((__int64)a2, v14, 1u);
      goto LABEL_69;
    }
    v40 = 2LL;
    v41 = 3221225626LL;
  }
  else
  {
    v40 = 7LL;
    v41 = 3221225485LL;
  }
  v27 = SetCdPathError(v9, v40, v41);
LABEL_69:
  v32 = a1;
LABEL_35:
  v33 = *v32;
  if ( *v32 )
  {
    v34 = a2[8];
    if ( *(_QWORD *)(v34 + 40) )
    {
      v35 = _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 24), 0xFFFFFFFF);
      v33 = *v32;
      v36 = *(_QWORD *)(v34 + 40) + 32LL * ((unsigned int)(v35 - 1) & *(_DWORD *)(v34 + 32));
      *(_DWORD *)v36 = 828732003;
      *(_QWORD *)(v36 + 8) = v33;
      *(_QWORD *)(v36 + 16) = 0LL;
      *(_QWORD *)(v36 + 24) = v27;
    }
    USBPORT_EtwWriteHcDeviceData1(a2, v33, &USBPORT_ETW_EVENT_DEVICE_CREATE);
  }
  v37 = a2[8];
  if ( *(_QWORD *)(v37 + 40) )
  {
    v38 = *(_QWORD *)(v37 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
    *(_DWORD *)v38 = 1147499107;
    *(_QWORD *)(v38 + 8) = 0LL;
    *(_QWORD *)(v38 + 16) = 0LL;
    *(_QWORD *)(v38 + 24) = v27;
  }
  return (unsigned int)v27;
}
