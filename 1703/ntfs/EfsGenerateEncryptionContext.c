/*
 * XREFs of EfsGenerateEncryptionContext @ 0x1C0050FE0
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C0050F14 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C00516C8 (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C020EDC4 (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C020EEF8 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C020EF8C (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C020F300 (SetKeyTable.c)
 */

__int64 __fastcall EfsGenerateEncryptionContext(__int64 a1, __int64 a2, _DEVICE_OBJECT *a3, __int64 *a4)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v6; // rdi
  NTSTATUS v8; // ebx
  __int64 v9; // rdx
  __int64 KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v11; // r15
  __int64 v12; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-50h] BYREF

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x4B736645u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  v8 = ZwDeviceIoControlFile(
         FileHandle,
         0LL,
         0LL,
         0LL,
         &IoStatusBlock,
         0x39001Eu,
         PoolWithTag + 8,
         0x20u,
         PoolWithTag + 8,
         0x20u);
  if ( v8 >= 0 )
  {
    v9 = 26128LL;
    v6[1] = 26128;
    *v6 = 32;
    if ( a3 )
      EfspCanOffloadCrypto(a3);
    v6[2] = 0;
    LOBYTE(v9) = 1;
    KeyBlobBuffer = GetKeyBlobBufferEx((unsigned int)v6[1], v9, 0LL);
    v11 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( KeyBlobBuffer )
    {
      if ( !(unsigned __int8)SetKeyTable(KeyBlobBuffer, v6) )
      {
        ExFreeToNPagedLookasideList(v11[6], v11);
        v8 = -1073741790;
        goto LABEL_14;
      }
      v12 = AllocateAndSetContextDataBlock(v11);
      if ( v12 )
      {
        *a4 = v12;
        goto LABEL_14;
      }
    }
    v8 = -1073741670;
LABEL_14:
    ExFreePoolWithTag(v6, 0);
    return (unsigned int)v8;
  }
  ExFreePoolWithTag(v6, 0);
  return (unsigned int)v8;
}
