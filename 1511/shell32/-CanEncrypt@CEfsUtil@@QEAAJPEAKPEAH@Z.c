/*
 * XREFs of ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1804301B8
 * Callers:
 *     SHEncryptFile @ 0x180354F44 (SHEncryptFile.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x180430254 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180439FB8 (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CEfsUtil::CanEncrypt(void **this, unsigned int *a2, int *a3)
{
  int v6; // ebx
  unsigned int v7; // esi
  int *v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = 0LL;
  v6 = 1;
  v7 = 1;
  if ( !(unsigned int)EncryptedFileKeyInfo(*this, 1024LL, &v11) )
  {
    v8 = *(int **)(v11 + 8);
    v7 = v8[1];
    v6 = *v8;
    CZeroInitNew::operator delete(this[2]);
    this[2] = 0LL;
  }
  v9 = v11;
  *a2 = v7;
  *a3 = v6;
  if ( v9 )
    FreeEncryptedFileKeyInfo(v9);
  return 0LL;
}
