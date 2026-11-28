/*
 * XREFs of EfsGenerateEncryptionContext @ 0x1C00544F0
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     EfspDevCryptoSetup @ 0x1C005441C (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C0054CBC (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C021D43C (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C021D570 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C021D604 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C021D978 (SetKeyTable.c)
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
