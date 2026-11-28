/*
 * XREFs of EfsSetEncrypt @ 0x1C0207E78
 * Callers:
 *     EfsFileControl @ 0x1C0204700 (EfsFileControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfsSetEncrypt(__int64 a1, char a2, __int64 a3, _QWORD *a4, PVOID *a5)
{
  int v5; // eax

  v5 = *(_DWORD *)(a1 + 8);
  switch ( v5 )
  {
    case 1:
      return EfsEncryptFile(a1, a2, a3, a4);
    case 2:
      return EfsDecryptFile(a3, (int)a4);
    case 3:
      return EfsEncryptStream(a1, a2, a3, (int)a4, a5);
    case 4:
      return EfsDecryptStream(a2, a3, (int)a4, a5);
    case -2147483646:
      return EfsDecryptFile(a3, (int)a4);
    case -2147483645:
      return EfsEncryptDir(a1, a2, a3, a4);
  }
  return 0LL;
}
