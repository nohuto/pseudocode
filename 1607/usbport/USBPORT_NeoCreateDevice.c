/*
 * XREFs of USBPORT_NeoCreateDevice @ 0x1C001AD58
 * Callers:
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C001B3E0 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C00348B0 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0004194 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ClosePipe @ 0x1C000442C (USBPORT_ClosePipe.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000EDAC (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_OpenEndpoint @ 0x1C000FB20 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_SendCommand @ 0x1C0018D00 (USBPORT_SendCommand.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0019140 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C001A7F8 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C001B1EC (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001E440 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memmove @ 0x1C0022680 (memmove.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     SetCdPathError @ 0x1C003A7B4 (SetCdPathError.c)
 *     USBPORT_DereferenceTt @ 0x1C003B284 (USBPORT_DereferenceTt.c)
 *     USBPORT_GetTt @ 0x1C003B47C (USBPORT_GetTt.c)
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
  void **v17; // r14
  size_t v18; // rax
  PVOID PoolWithTag; // rax
  PVOID v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // eax
  PVOID v25; // rax
  __int64 v26; // r14
  int v27; // eax
  _WORD *v28; // rcx
  int v29; // r14d
  int v30; // ecx
  unsigned __int64 v31; // rax
  __int64 v32; // rdx
  ULONG_PTR v33; // rdi
  KIRQL v34; // bl
  __int64 *v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r8
  signed __int32 v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  unsigned __int16 v46; // bx
  __int64 v47; // rcx
  char v48; // r9
  __int64 Tt; // rax
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rdx
  _DWORD v53[2]; // [rsp+40h] [rbp-58h] BYREF
  PVOID P; // [rsp+48h] [rbp-50h]
  ULONG_PTR v55; // [rsp+50h] [rbp-48h]
  __int64 v57; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int16 v58; // [rsp+B8h] [rbp+20h]

  v58 = a4;
  v9 = Size;
  v10 = a4;
  if ( Size )
  {
    memset((void *)(Size + 20), 0, 0x40uLL);
    *(_DWORD *)(v9 + 4) = 0;
  }
  v55 = a2[8];
  USBPORT_AssertSig(v55, *(_DWORD *)v55, 0x4F444648u);
  if ( !a1 )
  {
    v43 = 7LL;
    v44 = 3221225485LL;
LABEL_44:
    v29 = SetCdPathError(v9, v43, v44);
    goto LABEL_70;
  }
  *a1 = 0LL;
  v13 = USBPORT_AllocDeviceHandle(a2);
  v14 = v13;
  if ( !v13 )
  {
    v43 = 2LL;
    v44 = 3221225626LL;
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
    v17 = (void **)(v14 + 472);
    v18 = (unsigned int)*(unsigned __int16 *)v16 + 2;
    if ( v14 != -472LL )
    {
      *v17 = 0LL;
      if ( (_DWORD)v18 )
      {
        Size = v18;
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v18, 0x70627375u);
        v20 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, Size);
          *v17 = v20;
        }
      }
    }
    if ( *v17 )
    {
      memmove(*v17, v16[1], *(unsigned __int16 *)v16);
      *(_WORD *)(v14 + 464) = *(_WORD *)v16;
      *(_WORD *)(v14 + 466) = *(_WORD *)v16 + 2;
    }
    v10 = v58;
  }
  v21 = a2[8];
  if ( *(_QWORD *)(v21 + 40) )
  {
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 1145393731;
    *(_QWORD *)(v22 + 8) = 0LL;
    *(_QWORD *)(v22 + 16) = 0LL;
    *(_QWORD *)(v22 + 24) = v14;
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
    v23 = *(_DWORD *)(v14 + 128);
    *(_DWORD *)(v14 + 520) = v23;
    *(_DWORD *)v14 = 1215718724;
    *(_QWORD *)(v14 + 92) = 1LL;
    *(_WORD *)(v14 + 84) = 1287;
    *(_BYTE *)(v14 + 90) = 0;
    *(_DWORD *)(v14 + 80) = 1215326544;
    if ( v23 )
      *(_DWORD *)(v14 + 86) = 0x400000;
    else
      *(_DWORD *)(v14 + 86) = 0x80000;
    *(_QWORD *)(v14 + 184) = v14 + 176;
    *(_QWORD *)(v14 + 176) = v14 + 176;
    *(_QWORD *)(v14 + 208) = v14 + 200;
    *(_QWORD *)(v14 + 200) = v14 + 200;
    v24 = USBPORT_OpenEndpoint(v14, (__int64)a2, v14 + 80, 0LL, 1);
    LOBYTE(Size) = (v24 & 0x80000000) == 0;
    LODWORD(v57) = 0;
    if ( (v24 & 0xC0000000) == 0xC0000000 )
    {
      v50 = v24;
      v51 = 3LL;
    }
    else
    {
      v25 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x40uLL, 0x70627375u);
      P = v25;
      v26 = (__int64)v25;
      if ( v25 )
      {
        memset(v25, 0, 0x40uLL);
        v53[0] = 16778880;
        v53[1] = 0x400000;
        v27 = USBPORT_SendCommand(v14, (__int64)a2, (unsigned __int8 *)v53, v26, 64, &v57, 0LL);
        v28 = P;
        v29 = v27;
        *(_OWORD *)(v14 + 132) = *(_OWORD *)P;
        *(_WORD *)(v14 + 148) = v28[8];
        ExFreePoolWithTag(v28, 0x70627375u);
        v30 = v57;
        v31 = 0LL;
        if ( (_DWORD)v57 == 8 )
        {
          if ( v29 >= 0 )
            goto LABEL_30;
          v29 = 0;
        }
        if ( v29 < 0 || (unsigned int)v57 < 8 )
        {
LABEL_59:
          if ( v9 )
          {
            *(_DWORD *)(v9 + 4) = 5;
            *(_DWORD *)(v9 + 16) = v29;
            *(_DWORD *)(v9 + 8) = v30;
            *(_OWORD *)(v9 + 20) = *(_OWORD *)(v14 + 132);
            *(_WORD *)(v9 + 36) = *(_WORD *)(v14 + 148);
          }
          v29 = -1073741668;
          if ( (_BYTE)Size )
            USBPORT_ClosePipe(v14, a2, v14 + 80);
          goto LABEL_65;
        }
LABEL_30:
        if ( *(_BYTE *)(v14 + 132) >= 0x12u && *(_BYTE *)(v14 + 133) == 1 )
        {
          LOBYTE(v31) = *(_BYTE *)(v14 + 139) - 8;
          if ( (unsigned __int8)v31 <= 0x38u )
          {
            v32 = 0x100000001000101LL;
            if ( _bittest64(&v32, v31) )
            {
              v33 = v55;
              v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v55 + 4672));
              USBPORT_SetDeviceHandleState((__int64)a2, v14, 2, 2);
              KeReleaseSpinLock((PKSPIN_LOCK)(v33 + 4672), v34);
              v35 = a1;
              *a1 = v14;
              goto LABEL_35;
            }
          }
        }
        goto LABEL_59;
      }
      v51 = 4LL;
      v50 = 3221225626LL;
    }
    v29 = SetCdPathError(v9, v51, v50);
LABEL_65:
    if ( a3 )
      USBPORT_DereferenceDeviceHandle((__int64)a2, a3, v14, 0x62684853u, 0);
    v52 = *(_QWORD *)(v14 + 56);
    if ( v52 )
      USBPORT_DereferenceTt(a2, v52, v14, 1414821476LL);
    USBPORT_DeleteDeviceHandle((__int64)a2, v14, 1u);
    goto LABEL_70;
  }
  v45 = a2[8];
  v46 = a7;
  if ( *(_QWORD *)(v45 + 40) )
  {
    v47 = *(_QWORD *)(v45 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
    *(_QWORD *)(v47 + 16) = v46;
    *(_QWORD *)(v47 + 24) = v10;
    *(_DWORD *)v47 = 1044673123;
    *(_QWORD *)(v47 + 8) = a3;
  }
  if ( (USBPORT_NeoReferenceDeviceHandle(a2, a3, v14) & 0xC0000000) == 0xC0000000 )
  {
    v29 = SetCdPathError(v9, 1LL, 3221225629LL);
  }
  else
  {
    Tt = USBPORT_GetTt(a2, a3, v46, v14, 1651001427, 0);
    *(_QWORD *)(v14 + 56) = Tt;
    if ( Tt )
    {
      *(_WORD *)(v14 + 6) = v46;
      goto LABEL_20;
    }
    v29 = SetCdPathError(v9, 1LL, 3221225485LL);
    USBPORT_DereferenceDeviceHandle((__int64)a2, a3, v14, 0x62684853u, v48);
  }
  USBPORT_DeleteDeviceHandle((__int64)a2, v14, 1u);
LABEL_70:
  v35 = a1;
LABEL_35:
  v36 = *v35;
  if ( *v35 )
  {
    v37 = a2[8];
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 24), 0xFFFFFFFF);
      v36 = *v35;
      v39 = *(_QWORD *)(v37 + 40) + 32LL * ((unsigned int)(v38 - 1) & *(_DWORD *)(v37 + 32));
      *(_DWORD *)v39 = 828732003;
      *(_QWORD *)(v39 + 8) = v36;
      *(_QWORD *)(v39 + 16) = 0LL;
      *(_QWORD *)(v39 + 24) = v29;
    }
    USBPORT_EtwWriteHcDeviceData1((__int64)a2, v36, &USBPORT_ETW_EVENT_DEVICE_CREATE, (__int64)v35, v36 + 132);
  }
  v40 = a2[8];
  if ( *(_QWORD *)(v40 + 40) )
  {
    v41 = *(_QWORD *)(v40 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
    *(_DWORD *)v41 = 1147499107;
    *(_QWORD *)(v41 + 8) = 0LL;
    *(_QWORD *)(v41 + 16) = 0LL;
    *(_QWORD *)(v41 + 24) = v29;
  }
  return (unsigned int)v29;
}
