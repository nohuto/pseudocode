/*
 * XREFs of sub_180210AF8 @ 0x180210AF8
 * Callers:
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802C4AA0 @ 0x1802C4AA0 (sub_1802C4AA0.c)
 *     sub_1802C6FE0 @ 0x1802C6FE0 (sub_1802C6FE0.c)
 *     sub_1802C70D0 @ 0x1802C70D0 (sub_1802C70D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180210AF8(__int64 a1, __int64 a2)
{
  bool v2; // zf

  v2 = *(_DWORD *)a1 == 1;
  *(_QWORD *)a2 = a1;
  if ( v2 )
  {
    if ( !*(_DWORD *)(a1 + 8) )
      *(_DWORD *)(a1 + 8) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
  }
  *(_DWORD *)(a2 + 8) = 0;
  return a2;
}
