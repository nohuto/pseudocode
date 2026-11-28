/*
 * XREFs of EfsDeleteContextOnError @ 0x1C020F5A0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     EfsPostOffloadingCrypto @ 0x1C0051440 (EfsPostOffloadingCrypto.c)
 *     FreeContextDataBlock @ 0x1C020EEF8 (FreeContextDataBlock.c)
 *     EfspValidateAndParseFsctl @ 0x1C0210A74 (EfspValidateAndParseFsctl.c)
 */

__int64 __fastcall EfsDeleteContextOnError(__int64 a1, unsigned int a2, _DEVICE_OBJECT *a3, PVOID *a4)
{
  __int64 result; // rax
  unsigned int v9; // edi
  bool v10; // zf
  _BYTE v11[56]; // [rsp+20h] [rbp-38h] BYREF
  char v12; // [rsp+60h] [rbp+8h] BYREF

  memset(v11, 0, 0x30uLL);
  v12 = 0;
  if ( a1 && byte_1C0083A5C )
  {
    result = EfspValidateAndParseFsctl(a1, a2, &v12, v11);
    v9 = result;
    if ( (int)result < 0 )
      return result;
    if ( v12 )
    {
      if ( *(PVOID *)(a1 + 8) == *a4 )
      {
        *a4 = 0LL;
        return v9;
      }
      if ( *(_BYTE *)(a1 + 6) )
      {
        EfsPostOffloadingCrypto((__int64)a4, a3);
        return v9;
      }
      v10 = *a4 == 0LL;
    }
    else
    {
      v10 = *a4 == 0LL;
    }
    if ( !v10 )
      FreeContextDataBlock(a4);
    return v9;
  }
  return 3221225488LL;
}
