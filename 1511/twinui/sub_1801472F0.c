/*
 * XREFs of sub_1801472F0 @ 0x1801472F0
 * Callers:
 *     sub_180146BB0 @ 0x180146BB0 (sub_180146BB0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1801472F0(__int64 a1)
{
  bool v2; // bl

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  v2 = 0;
  if ( !*(_BYTE *)(a1 + 64) && !*(_QWORD *)(a1 + 24) )
    v2 = *(_DWORD *)(a1 + 68) == 2;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 48));
  return v2;
}
