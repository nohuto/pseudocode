/*
 * XREFs of SetKeyTable @ 0x1C0204398
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C0050A00 (EfsGenerateEncryptionContext.c)
 *     EfsEncryptStream @ 0x1C0207200 (EfsEncryptStream.c)
 *     SetEfsData @ 0x1C020899C (SetEfsData.c)
 * Callees:
 *     XboxCryptoGetKeySize_0 @ 0x1C0001018 (XboxCryptoGetKeySize_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     desexpand128to192 @ 0x1C0052480 (desexpand128to192.c)
 *     desxkey @ 0x1C0052624 (desxkey.c)
 *     deskey @ 0x1C0052658 (deskey.c)
 *     aeskey @ 0x1C00528B8 (aeskey.c)
 */

bool __fastcall SetKeyTable(unsigned int *a1, __int64 a2)
{
  int v4; // edx
  int v5; // ecx
  unsigned int KeySize_0; // eax
  NTSTATUS SymmetricKey; // eax
  unsigned int v9; // eax
  int v10; // eax
  unsigned int v11; // r8d
  _BYTE v12[32]; // [rsp+A0h] [rbp+A0h] BYREF

  *((_OWORD *)a1 + 2) = *(_OWORD *)(a2 + 16);
  v4 = *(_DWORD *)(a2 + 4);
  switch ( v4 )
  {
    case 26115:
      if ( byte_1C007DA1D )
      {
        if ( *a1 < 0x1BF )
          return 0;
        memset(a1 + 110, 0, *a1 - 447LL);
      }
      if ( qword_1C007DA40 )
      {
        qword_1C007DA40(a1 + 14, a2 + 32);
        return 1;
      }
      return 0;
    case 26116:
      if ( byte_1C007DA1D )
      {
        if ( *a1 < 0xCF )
          return 0;
        memset(a1 + 50, 0, *a1 - 207LL);
      }
      desexpand128to192(a2 + 32, (unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL);
      desxkey((_QWORD *)a1 + 7, (unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL);
      return 1;
    case 26126:
    case 26128:
      v9 = a1[14];
      if ( v9 != 1 )
      {
        if ( v9 == 2 )
        {
          v11 = 14;
          if ( v4 == 26126 )
            v11 = 10;
          aeskey((__int64)(a1 + 16), (void *)(a2 + 32), v11);
          return 1;
        }
        return 0;
      }
      v10 = dword_1C007DA08;
      *((_QWORD *)a1 + 10) = a1 + 22;
      a1[18] = v10;
      SymmetricKey = BCryptGenerateSymmetricKey(
                       hAlgorithm,
                       (BCRYPT_KEY_HANDLE *)a1 + 8,
                       (PUCHAR)a1 + 88,
                       dword_1C007DA0C,
                       (PUCHAR)(a2 + 32),
                       *(_DWORD *)a2,
                       0);
      return SymmetricKey >= 0;
    case 536897040:
    case 1073767952:
      v5 = a1[14] - 1;
      if ( a1[14] != 1 )
      {
        if ( v5 == 2 )
        {
          KeySize_0 = XboxCryptoGetKeySize_0();
          memmove(a1 + 16, (const void *)(a2 + 32), KeySize_0);
          return 1;
        }
        return 0;
      }
      a1[18] = 512;
      *((_QWORD *)a1 + 10) = a1 + 22;
      SymmetricKey = BCryptGenerateSymmetricKey(
                       qword_1C007DA10,
                       (BCRYPT_KEY_HANDLE *)a1 + 8,
                       (PUCHAR)a1 + 88,
                       cbKeyObject,
                       (PUCHAR)(a2 + 32),
                       *(_DWORD *)a2,
                       0);
      return SymmetricKey >= 0;
  }
  if ( byte_1C007DA1D )
  {
    if ( *a1 >= 0xBF )
    {
      memset(a1 + 46, 0, *a1 - 191LL);
      goto LABEL_10;
    }
    return 0;
  }
LABEL_10:
  deskey(a1 + 14, (_DWORD *)(a2 + 32));
  return 1;
}
