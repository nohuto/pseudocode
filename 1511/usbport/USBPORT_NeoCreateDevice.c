/*
 * XREFs of USBPORT_NeoCreateDevice @ 0x1C0019BD0
 * Callers:
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0008450 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C0034C70 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0004104 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ClosePipe @ 0x1C000439C (USBPORT_ClosePipe.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000E280 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_OpenEndpoint @ 0x1C000EFE0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_SendCommand @ 0x1C0016500 (USBPORT_SendCommand.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0016940 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C0019288 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C001A064 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001DDD0 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memmove @ 0x1C0021F80 (memmove.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     SetCdPathError @ 0x1C003AB84 (SetCdPathError.c)
 *     USBPORT_DereferenceTt @ 0x1C003B654 (USBPORT_DereferenceTt.c)
 *     USBPORT_GetTt @ 0x1C003B84C (USBPORT_GetTt.c)
 */

__int64 __fastcall USBPORT_NeoCreateDevice(
        __int64 *a1,
        _QWORD *a2,
        struct _KEVENT *a3,
        unsigned __int16 a4,
        _OWORD *a5,
        size_t Size,
        unsigned __int16 a7,
        __int64 a8,
        const void **a9)
{
  size_t v9; // rdi
  unsigned __int16 v10; // r14
  __int64 v13; // rax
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
  PVOID v26; // rax
  __int64 v27; // r14
  int v28; // eax
  _WORD *v29; // rcx
  int v30; // r14d
  int v31; // ecx
  unsigned __int64 v32; // rax
  __int64 v33; // rdx
  ULONG_PTR v34; // rdi
  KIRQL v35; // bl
  __int64 *v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r8
  signed __int32 v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdx
  unsigned __int16 v47; // bx
  __int64 v48; // rcx
  char v49; // r9
  __int64 Tt; // rax
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rdx
  _DWORD v54[2]; // [rsp+40h] [rbp-58h] BYREF
  PVOID P; // [rsp+48h] [rbp-50h]
  ULONG_PTR v56; // [rsp+50h] [rbp-48h]
  __int64 v58; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int16 v59; // [rsp+B8h] [rbp+20h]

  v59 = a4;
  v9 = Size;
  v10 = a4;
  if ( Size )
  {
    memset((void *)(Size + 20), 0, 0x40uLL);
    *(_DWORD *)(v9 + 4) = 0;
  }
  v56 = a2[8];
  USBPORT_AssertSig(v56, *(_DWORD *)v56, 0x4F444648u);
  if ( !a1 )
  {
    v44 = 7LL;
    v45 = 3221225485LL;
LABEL_44:
    v30 = SetCdPathError(v9, v44, v45);
    goto LABEL_70;
  }
  *a1 = 0LL;
  v13 = USBPORT_AllocDeviceHandle(a2);
  v14 = v13;
  if ( !v13 )
  {
    v44 = 2LL;
    v45 = 3221225626LL;
    goto LABEL_44;
  }
  *(_QWORD *)(v13 + 480) = v13;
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
    v10 = v59;
  }
  v22 = a2[8];
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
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
    v25 = USBPORT_OpenEndpoint(v14, (__int64)a2, v14 + 80, 0LL, 1);
    LOBYTE(Size) = (v25 & 0x80000000) == 0;
    LODWORD(v58) = 0;
    if ( (v25 & 0xC0000000) == 0xC0000000 )
    {
      v51 = v25;
      v52 = 3LL;
    }
    else
    {
      v26 = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x40uLL, 0x70627375u);
      P = v26;
      v27 = (__int64)v26;
      if ( v26 )
      {
        memset(v26, 0, 0x40uLL);
        v54[0] = 16778880;
        v54[1] = 0x400000;
        v28 = USBPORT_SendCommand(v14, (__int64)a2, (unsigned __int8 *)v54, v27, 64, &v58, 0LL);
        v29 = P;
        v30 = v28;
        *(_OWORD *)(v14 + 132) = *(_OWORD *)P;
        *(_WORD *)(v14 + 148) = v29[8];
        ExFreePoolWithTag(v29, 0x70627375u);
        v31 = v58;
        v32 = 0LL;
        if ( (_DWORD)v58 == 8 )
        {
          if ( v30 >= 0 )
            goto LABEL_30;
          v30 = 0;
        }
        if ( v30 < 0 || (unsigned int)v58 < 8 )
        {
LABEL_59:
          if ( v9 )
          {
            *(_DWORD *)(v9 + 4) = 5;
            *(_DWORD *)(v9 + 16) = v30;
            *(_DWORD *)(v9 + 8) = v31;
            *(_OWORD *)(v9 + 20) = *(_OWORD *)(v14 + 132);
            *(_WORD *)(v9 + 36) = *(_WORD *)(v14 + 148);
          }
          v30 = -1073741668;
          if ( (_BYTE)Size )
            USBPORT_ClosePipe(v14, a2, v14 + 80);
          goto LABEL_65;
        }
LABEL_30:
        if ( *(_BYTE *)(v14 + 132) >= 0x12u && *(_BYTE *)(v14 + 133) == 1 )
        {
          LOBYTE(v32) = *(_BYTE *)(v14 + 139) - 8;
          if ( (unsigned __int8)v32 <= 0x38u )
          {
            v33 = 0x100000001000101LL;
            if ( _bittest64(&v33, v32) )
            {
              v34 = v56;
              v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v56 + 4672));
              USBPORT_SetDeviceHandleState((__int64)a2, v14, 2, 2);
              KeReleaseSpinLock((PKSPIN_LOCK)(v34 + 4672), v35);
              v36 = a1;
              *a1 = v14;
              goto LABEL_35;
            }
          }
        }
        goto LABEL_59;
      }
      v52 = 4LL;
      v51 = 3221225626LL;
    }
    v30 = SetCdPathError(v9, v52, v51);
LABEL_65:
    if ( a3 )
      USBPORT_DereferenceDeviceHandle((__int64)a2, a3, v14, 0x62684853u, 0);
    v53 = *(_QWORD *)(v14 + 56);
    if ( v53 )
      USBPORT_DereferenceTt(a2, v53, v14, 1414821476LL);
    USBPORT_DeleteDeviceHandle((__int64)a2, v14, 1u);
    goto LABEL_70;
  }
  v46 = a2[8];
  v47 = a7;
  if ( *(_QWORD *)(v46 + 40) )
  {
    v48 = *(_QWORD *)(v46 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
    *(_QWORD *)(v48 + 16) = v47;
    *(_QWORD *)(v48 + 24) = v10;
    *(_DWORD *)v48 = 1044673123;
    *(_QWORD *)(v48 + 8) = a3;
  }
  if ( (USBPORT_NeoReferenceDeviceHandle(a2, a3, v14) & 0xC0000000) == 0xC0000000 )
  {
    v30 = SetCdPathError(v9, 1LL, 3221225629LL);
  }
  else
  {
    Tt = USBPORT_GetTt(a2, a3, v47, v14, 1651001427, 0);
    *(_QWORD *)(v14 + 56) = Tt;
    if ( Tt )
    {
      *(_WORD *)(v14 + 6) = v47;
      goto LABEL_20;
    }
    v30 = SetCdPathError(v9, 1LL, 3221225485LL);
    USBPORT_DereferenceDeviceHandle((__int64)a2, a3, v14, 0x62684853u, v49);
  }
  USBPORT_DeleteDeviceHandle((__int64)a2, v14, 1u);
LABEL_70:
  v36 = a1;
LABEL_35:
  v37 = *v36;
  if ( *v36 )
  {
    v38 = a2[8];
    if ( *(_QWORD *)(v38 + 40) )
    {
      v39 = _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 24), 0xFFFFFFFF);
      v37 = *v36;
      v40 = *(_QWORD *)(v38 + 40) + 32LL * ((unsigned int)(v39 - 1) & *(_DWORD *)(v38 + 32));
      *(_DWORD *)v40 = 828732003;
      *(_QWORD *)(v40 + 8) = v37;
      *(_QWORD *)(v40 + 16) = 0LL;
      *(_QWORD *)(v40 + 24) = v30;
    }
    USBPORT_EtwWriteHcDeviceData1((__int64)a2, v37, &USBPORT_ETW_EVENT_DEVICE_CREATE, (__int64)v36, v37 + 132);
  }
  v41 = a2[8];
  if ( *(_QWORD *)(v41 + 40) )
  {
    v42 = *(_QWORD *)(v41 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
    *(_DWORD *)v42 = 1147499107;
    *(_QWORD *)(v42 + 8) = 0LL;
    *(_QWORD *)(v42 + 16) = 0LL;
    *(_QWORD *)(v42 + 24) = v30;
  }
  return (unsigned int)v30;
}
