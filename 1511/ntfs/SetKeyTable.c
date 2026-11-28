/*
 * XREFs of SetKeyTable @ 0x1C01ED1A4
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C004D280 (EfsGenerateEncryptionContext.c)
 *     EfsEncryptStream @ 0x1C01EFD70 (EfsEncryptStream.c)
 *     SetEfsData @ 0x1C01F13D4 (SetEfsData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     deskey @ 0x1C004E784 (deskey.c)
 *     aeskey @ 0x1C004E9E4 (aeskey.c)
 *     desexpand128to192 @ 0x1C004F670 (desexpand128to192.c)
 *     desxkey @ 0x1C004F814 (desxkey.c)
 */

char __fastcall SetKeyTable(unsigned int *a1, __int64 a2)
{
  unsigned int v4; // eax
  int v5; // eax
  unsigned int v7; // r8d
  _BYTE v8[40]; // [rsp+40h] [rbp-28h] BYREF

  *((_OWORD *)a1 + 2) = *(_OWORD *)(a2 + 16);
  switch ( *(_DWORD *)(a2 + 4) )
  {
    case 0x6603:
      if ( byte_1C00786D1 )
      {
        if ( *a1 < 0x1BF )
          return 0;
        memset(a1 + 110, 0, *a1 - 447LL);
      }
      if ( qword_1C00786F8 )
      {
        qword_1C00786F8(a1 + 14, a2 + 32);
        return 1;
      }
      return 0;
    case 0x6604:
      if ( byte_1C00786D1 )
      {
        if ( *a1 < 0xCF )
          return 0;
        memset(a1 + 50, 0, *a1 - 207LL);
      }
      desexpand128to192(a2 + 32, (__int64)v8);
      desxkey((__int64)(a1 + 14), (__int64)v8);
      return 1;
    case 0x660E:
    case 0x6610:
      v4 = a1[14];
      if ( v4 == 1 )
      {
        v5 = dword_1C00786C8;
        *((_QWORD *)a1 + 10) = a1 + 22;
        a1[18] = v5;
        if ( BCryptGenerateSymmetricKey(
               hAlgorithm,
               (BCRYPT_KEY_HANDLE *)a1 + 8,
               (PUCHAR)a1 + 88,
               cbKeyObject,
               (PUCHAR)(a2 + 32),
               *(_DWORD *)a2,
               0) >= 0 )
          return 1;
      }
      else if ( v4 == 2 )
      {
        v7 = 14;
        if ( *(_DWORD *)(a2 + 4) == 26126 )
          v7 = 10;
        aeskey((__int64)(a1 + 16), (void *)(a2 + 32), v7);
        return 1;
      }
      return 0;
  }
  if ( byte_1C00786D1 )
  {
    if ( *a1 >= 0xBF )
    {
      memset(a1 + 46, 0, *a1 - 191LL);
      goto LABEL_8;
    }
    return 0;
  }
LABEL_8:
  deskey(a1 + 14, (_DWORD *)(a2 + 32));
  return 1;
}
