/*
 * XREFs of EfsFileRequiresEncryption @ 0x1C00D8190
 * Callers:
 *     <none>
 * Callees:
 *     EfspFileRequiresEncryption @ 0x1C00DB0A4 (EfspFileRequiresEncryption.c)
 */

__int64 __fastcall EfsFileRequiresEncryption(int a1, int a2, int a3, int a4, __int64 a5)
{
  return EfspFileRequiresEncryption(a1, a2, a3, a4, 1, a5, 0LL);
}
