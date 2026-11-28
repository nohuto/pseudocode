/*
 * XREFs of EfspPostCreatePrepareAndSendFsctl @ 0x1C020605C
 * Callers:
 *     EfspPostCreate @ 0x1C0205938 (EfspPostCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C0050940 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C00510B0 (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0203E84 (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C0203FA8 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0204038 (GetKeyBlobBufferEx.c)
 */

__int64 __fastcall EfspPostCreatePrepareAndSendFsctl(
        _DEVICE_OBJECT *a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int *p_Src,
        __int64 a7,
        _DWORD *a8,
        _OWORD *a9)
{
  int *v10; // rsi
  _DWORD *v11; // r14
  __int64 v12; // r8
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // r12d
  int v17; // eax
  NTSTATUS Status; // ebx
  unsigned int v19; // r13d
  unsigned int v20; // eax
  unsigned int v21; // r15d
  ULONG v22; // ebx
  _QWORD *v23; // rbx
  _DWORD *KeyBlobBuffer; // rax
  int *PoolWithTag; // rax
  ULONG v26; // ecx
  ULONG v27; // r9d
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
  int Src; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v45; // [rsp+B4h] [rbp-25h]
  __int64 v46; // [rsp+BCh] [rbp-1Dh]
  __int64 v47; // [rsp+C4h] [rbp-15h]
  int v48; // [rsp+CCh] [rbp-Dh]

  v45 = 0LL;
  v46 = 0LL;
  v10 = 0LL;
  v47 = 0LL;
  v48 = 0;
  v39 = (int *)a4;
  v11 = 0LL;
  v38 = a2;
  v41 = a3;
  v12 = *(_QWORD *)(a4 + 8);
  DeviceObject = a1;
  *a8 = 0;
  v13 = *(_DWORD *)a4 & 0xFFFFFFF;
  Src = 0;
  v34 = 0;
  v36 = 0LL;
  v35 = 0;
  v14 = v13 - 1;
  if ( !v14 )
  {
    *a9 = *(_OWORD *)(a7 + 16);
    *a8 = 1;
LABEL_12:
    v16 = 3;
    goto LABEL_13;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v16 = 1;
    p_Src = (unsigned int *)&Src;
LABEL_13:
    v11 = (_DWORD *)a7;
    goto LABEL_14;
  }
  v16 = 2;
  v17 = v15 - 2;
  if ( !v17 )
  {
    *a9 = *(_OWORD *)(v12 + 16);
    *a8 = 1;
    if ( !a7 || (*(_DWORD *)(a4 + 4) & 1) != 0 )
      goto LABEL_14;
    goto LABEL_12;
  }
  if ( v17 != 4 )
    return (unsigned int)-1073741811;
  p_Src = (unsigned int *)&Src;
  v16 = 0;
LABEL_14:
  v19 = *p_Src + 32;
  v20 = v19;
  if ( v11 )
  {
    v20 = v19 + *v11;
    if ( v20 < v19 )
      return (unsigned int)-1073741675;
  }
  v21 = (v20 + 15) & 0xFFFFFFF0;
  if ( v21 < v20 )
    return (unsigned int)-1073741675;
  v22 = v21 + 32;
  v37 = v21 + 32;
  if ( v21 + 32 < v21 )
    return (unsigned int)-1073741675;
  if ( a2 )
  {
    if ( (a5 & 1) == 0 )
    {
      EfspCanOffloadCrypto(a2, p_Src[1], &v34);
      if ( v34 == 1 )
      {
        v36 = AllocateAndSetContextDataBlock(0LL);
        v23 = v36;
        if ( !v36 )
          return (unsigned int)-1073741670;
        KeyBlobBuffer = GetKeyBlobBufferEx(p_Src[1], 0, p_Src[2]);
        *v23 = KeyBlobBuffer;
        if ( !KeyBlobBuffer )
          goto LABEL_24;
        Status = EfspDevCryptoSetup(v38, 0);
        if ( Status < 0 )
          goto LABEL_40;
        v35 = 1;
        v22 = v21 + 32;
      }
    }
  }
  PoolWithTag = (int *)ExAllocatePoolWithTag(PagedPool, v22, 0x6D736645u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_24;
  memset(PoolWithTag, 0, v22);
  v10[7] = v21;
  *((_WORD *)v10 + 2) = 21327;
  *((_BYTE *)v10 + 6) = v34;
  *((_QWORD *)v10 + 1) = v36;
  *v10 = v16;
  v10[4] = v16;
  v10[6] = v16;
  v10[5] = 1;
  memmove(v10 + 8, p_Src, v19);
  if ( v11 )
    memmove((char *)v10 + v19 + 32, v11, (unsigned int)*v11);
  if ( p_Src != (unsigned int *)&Src )
    memset(p_Src + 8, 0, *p_Src);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *v39 >= 0 )
  {
    v26 = 590043;
  }
  else
  {
    v26 = 590039;
    *v10 = 3;
    v10[4] = 3;
  }
  v27 = v22;
  v28 = DeviceObject;
  v29 = IoBuildDeviceIoControlRequest(v26, DeviceObject, v10, v27, 0LL, 0, 0, &Event, &IoStatusBlock);
  v30 = v29;
  if ( !v29 )
  {
LABEL_24:
    Status = -1073741670;
    goto LABEL_40;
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
    goto LABEL_42;
  Status = -1073741790;
LABEL_40:
  if ( v36 )
    FreeContextDataBlock((PVOID *)&v36);
LABEL_42:
  if ( v10 )
  {
    memset(v10, 0, v37);
    ExFreePoolWithTag(v10, 0);
  }
  if ( Status < 0 && v35 == 1 )
    EfspDevCryptoSetup(v38, 1);
  return (unsigned int)Status;
}
