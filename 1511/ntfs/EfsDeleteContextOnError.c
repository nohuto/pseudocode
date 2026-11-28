/*
 * XREFs of EfsDeleteContextOnError @ 0x1C01ED3C0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 *     EfsPostOffloadingCrypto @ 0x1C004D620 (EfsPostOffloadingCrypto.c)
 *     FreeContextDataBlock @ 0x1C01ECE60 (FreeContextDataBlock.c)
 *     EfspValidateAndParseFsctl @ 0x1C01EE0B0 (EfspValidateAndParseFsctl.c)
 */

__int64 __fastcall EfsDeleteContextOnError(__int64 a1, unsigned int a2, _DEVICE_OBJECT *a3, PVOID *a4)
{
  __int64 result; // rax
  unsigned int v8; // edi
  bool v9; // zf
  _BYTE v10[56]; // [rsp+20h] [rbp-38h] BYREF
  char v11; // [rsp+60h] [rbp+8h] BYREF

  memset(v10, 0, 48);
  v11 = 0;
  if ( a1 && byte_1C00786D0 )
  {
    result = EfspValidateAndParseFsctl(a1, a2, &v11, v10);
    v8 = result;
    if ( (int)result < 0 )
      return result;
    if ( v11 )
    {
      if ( *(PVOID *)(a1 + 8) == *a4 )
      {
        *a4 = 0LL;
        return v8;
      }
      if ( *(_BYTE *)(a1 + 6) )
      {
        EfsPostOffloadingCrypto((__int64)a4, a3);
        return v8;
      }
      v9 = *a4 == 0LL;
    }
    else
    {
      v9 = *a4 == 0LL;
    }
    if ( !v9 )
      FreeContextDataBlock(a4);
    return v8;
  }
  return 3221225488LL;
}
