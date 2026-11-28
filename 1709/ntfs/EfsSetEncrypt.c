/*
 * XREFs of EfsSetEncrypt @ 0x1C0222910
 * Callers:
 *     EfsFileControl @ 0x1C021DCD0 (EfsFileControl.c)
 * Callees:
 *     EfsDecryptFile @ 0x1C0221590 (EfsDecryptFile.c)
 *     EfsDecryptStream @ 0x1C02215F8 (EfsDecryptStream.c)
 *     EfsEncryptDir @ 0x1C0221778 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02218D0 (EfsEncryptFile.c)
 *     EfsVerifyEfsAndSetKeyBlobIfRequired @ 0x1C0222A14 (EfsVerifyEfsAndSetKeyBlobIfRequired.c)
 */

__int64 __fastcall EfsSetEncrypt(
        __int64 a1,
        char a2,
        __int64 a3,
        _QWORD *a4,
        char a5,
        __int64 a6,
        _BYTE *a7,
        PVOID *a8)
{
  int v9; // r8d
  unsigned int v11; // eax

  v9 = *(_DWORD *)(a1 + 8) & 0x8000000;
  if ( v9 && !a5 )
    return 3221225488LL;
  v11 = *(_DWORD *)(a1 + 8) & 0xF7FFFFFF;
  switch ( v11 )
  {
    case 1u:
      return EfsEncryptFile(a1, a2, a3, a4, a7, a8);
    case 2u:
      goto LABEL_15;
    case 3u:
      return EfsVerifyEfsAndSetKeyBlobIfRequired(a1, a2, a3, (_DWORD)a4, a6, (__int64)a7, (__int64)a8);
    case 4u:
      if ( !v9 )
        return EfsDecryptStream(a2, a3, (int)a4, a8);
      return EfsVerifyEfsAndSetKeyBlobIfRequired(a1, a2, a3, (_DWORD)a4, a6, (__int64)a7, (__int64)a8);
  }
  if ( v11 != -2147483646 )
  {
    if ( v11 == -2147483645 )
      return EfsEncryptDir(a1, a2, a3, a4);
    else
      return 0LL;
  }
LABEL_15:
  if ( v9 )
    *a7 = 1;
  return EfsDecryptFile(a3, (__int64)a4);
}
