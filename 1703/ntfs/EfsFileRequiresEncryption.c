/*
 * XREFs of EfsFileRequiresEncryption @ 0x1C020FB30
 * Callers:
 *     <none>
 * Callees:
 *     EfspFileRequiresEncryption @ 0x1C0210394 (EfspFileRequiresEncryption.c)
 */

__int64 __fastcall EfsFileRequiresEncryption(int a1, int a2, int a3, int a4, __int64 a5)
{
  return EfspFileRequiresEncryption(a1, a2, a3, a4, 1, a5, 0LL);
}
