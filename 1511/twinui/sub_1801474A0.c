/*
 * XREFs of sub_1801474A0 @ 0x1801474A0
 * Callers:
 *     sub_180146BB0 @ 0x180146BB0 (sub_180146BB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801474A0(__int64 a1)
{
  bool v2; // cf
  unsigned int v3; // ebx

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  v2 = *(_BYTE *)(a1 + 64) != 0;
  *(_BYTE *)(a1 + 64) = 1;
  v3 = v2 ? 0x800700AA : 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 48));
  return v3;
}
