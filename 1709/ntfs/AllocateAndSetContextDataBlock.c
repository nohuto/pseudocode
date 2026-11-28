/*
 * XREFs of AllocateAndSetContextDataBlock @ 0x1C021D43C
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C00544F0 (EfsGenerateEncryptionContext.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0220650 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsEncryptFile @ 0x1C02218D0 (EfsEncryptFile.c)
 *     EfsVerifyEfsAndSetKeyBlobIfRequired @ 0x1C0222A14 (EfsVerifyEfsAndSetKeyBlobIfRequired.c)
 *     SetEfsData @ 0x1C0223D44 (SetEfsData.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall AllocateAndSetContextDataBlock(__int64 a1)
{
  _QWORD *result; // rax

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x6D736645u);
  if ( result )
  {
    result[3] = 0LL;
    *((_DWORD *)result + 4) = 87119;
    if ( a1 )
    {
      result[5] = a1 + 56;
      *((_DWORD *)result + 12) = *(_DWORD *)a1;
      result[7] = *(_QWORD *)(a1 + 32);
      result[8] = *(_QWORD *)(a1 + 40);
      *((_DWORD *)result + 18) = 512;
      *((_DWORD *)result + 19) = *(_DWORD *)(a1 + 4);
      *((_DWORD *)result + 20) = *(_DWORD *)(a1 + 24);
      result[4] = result + 5;
    }
    result[1] = result + 2;
    *result = a1;
  }
  return result;
}
