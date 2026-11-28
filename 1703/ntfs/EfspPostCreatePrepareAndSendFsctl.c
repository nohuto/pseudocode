/*
 * XREFs of EfspPostCreatePrepareAndSendFsctl @ 0x1C021173C
 * Callers:
 *     EfspPostCreate @ 0x1C0210FA8 (EfspPostCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C0050F14 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C00516C8 (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C020EDC4 (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C020EEF8 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C020EF8C (GetKeyBlobBufferEx.c)
 */

__int64 __fastcall EfspPostCreatePrepareAndSendFsctl(
        _DEVICE_OBJECT *a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int *a6,
        __int64 a7,
        _DWORD *a8,
        _OWORD *a9)
{
  __int64 v11; // rcx
  _WORD *v12; // rsi
  _DWORD *v13; // r15
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // r14d
  int v18; // eax
  NTSTATUS Status; // ebx
  size_t v20; // rbx
  unsigned int v21; // eax
  unsigned int v22; // r13d
  ULONG v23; // r12d
  _QWORD *v24; // rbx
  _DWORD *KeyBlobBuffer; // rax
  _WORD *PoolWithTag; // rax
  ULONG v27; // ecx
  _DEVICE_OBJECT *v28; // rbx
  PIRP v29; // rax
  _IRP *v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rax
  char v34; // [rsp+50h] [rbp-89h] BYREF
  char v35; // [rsp+51h] [rbp-88h]
  _QWORD *v36; // [rsp+58h] [rbp-81h] BYREF
  unsigned int v37; // [rsp+60h] [rbp-79h]
  PDEVICE_OBJECT v38; // [rsp+68h] [rbp-71h]
  int *v39; // [rsp+70h] [rbp-69h]
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-61h]
  __int64 v41; // [rsp+80h] [rbp-59h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-51h] BYREF
  struct _KEVENT Event; // [rsp+98h] [rbp-41h] BYREF
  _BYTE Src[32]; // [rsp+B0h] [rbp-29h] BYREF

  v38 = a2;
  v41 = a3;
  DeviceObject = a1;
  v39 = (int *)a4;
  memset(Src, 0, sizeof(Src));
  v11 = *(_QWORD *)(a4 + 8);
  *a8 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = *(_DWORD *)a4 & 0xFFFFFFF;
  v34 = 0;
  v36 = 0LL;
  v35 = 0;
  v15 = v14 - 1;
  if ( !v15 )
  {
    *a9 = *(_OWORD *)(a7 + 16);
    *a8 = 1;
LABEL_12:
    v17 = 3;
    goto LABEL_13;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v17 = 1;
    a6 = (unsigned int *)Src;
LABEL_13:
    v13 = (_DWORD *)a7;
    goto LABEL_14;
  }
  v17 = 2;
  v18 = v16 - 2;
  if ( !v18 )
  {
    *a9 = *(_OWORD *)(v11 + 16);
    *a8 = 1;
    if ( !a7 || (v39[1] & 1) != 0 )
      goto LABEL_14;
    goto LABEL_12;
  }
  if ( v18 != 4 )
    return (unsigned int)-1073741811;
  a6 = (unsigned int *)Src;
  v17 = 0;
LABEL_14:
  v20 = *a6 + 32;
  v37 = v20;
  v21 = v20;
  if ( v13 )
  {
    if ( (int)v20 + *v13 < (unsigned int)v20 )
      return (unsigned int)-1073741675;
    v21 = v20 + *v13;
  }
  v22 = (v21 + 15) & 0xFFFFFFF0;
  if ( v22 < v21 || v22 + 32 < v22 )
    return (unsigned int)-1073741675;
  v23 = v22 + 32;
  if ( v38 )
  {
    if ( (a5 & 1) == 0 )
    {
      EfspCanOffloadCrypto(v38, a6[1], &v34);
      if ( v34 == 1 )
      {
        v36 = AllocateAndSetContextDataBlock(0LL);
        v24 = v36;
        if ( !v36 )
          return (unsigned int)-1073741670;
        KeyBlobBuffer = GetKeyBlobBufferEx(a6[1], 0, a6[2]);
        *v24 = KeyBlobBuffer;
        if ( !KeyBlobBuffer )
          goto LABEL_26;
        Status = EfspDevCryptoSetup(v38, 0);
        if ( Status < 0 )
          goto LABEL_42;
        v20 = v37;
        v35 = 1;
      }
    }
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v23, 0x6D736645u);
  v12 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_26;
  memset(PoolWithTag, 0, v23);
  *(_DWORD *)v12 = v17;
  v12[2] = 21327;
  *((_BYTE *)v12 + 6) = v34;
  *((_QWORD *)v12 + 1) = v36;
  *((_DWORD *)v12 + 4) = v17;
  *((_DWORD *)v12 + 6) = v17;
  *((_DWORD *)v12 + 5) = 1;
  *((_DWORD *)v12 + 7) = v22;
  memmove(v12 + 16, a6, v20);
  if ( v13 )
    memmove((char *)v12 + v20 + 32, v13, (unsigned int)*v13);
  if ( a6 != (unsigned int *)Src )
    memset(a6 + 8, 0, *a6);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *v39 >= 0 )
  {
    v27 = 590043;
  }
  else
  {
    v27 = 590039;
    *(_DWORD *)v12 = 3;
    *((_DWORD *)v12 + 4) = 3;
  }
  v28 = DeviceObject;
  v29 = IoBuildDeviceIoControlRequest(v27, DeviceObject, v12, v23, 0LL, 0, 0, &Event, &IoStatusBlock);
  v30 = v29;
  if ( !v29 )
  {
LABEL_26:
    Status = -1073741670;
    goto LABEL_42;
  }
  v31 = *((_QWORD *)v29 + 23);
  v32 = v41;
  *(_WORD *)(v31 - 72) = 13;
  *(_QWORD *)(v31 - 24) = *(_QWORD *)(*(_QWORD *)(v32 + 184) + 48LL);
  Status = IofCallDriver(v28, v30);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
    goto LABEL_44;
  Status = -1073741790;
LABEL_42:
  if ( v36 )
    FreeContextDataBlock((PVOID *)&v36);
LABEL_44:
  if ( v12 )
  {
    memset(v12, 0, v23);
    ExFreePoolWithTag(v12, 0);
  }
  if ( Status < 0 && v35 == 1 )
    EfspDevCryptoSetup(v38, 1);
  return (unsigned int)Status;
}
