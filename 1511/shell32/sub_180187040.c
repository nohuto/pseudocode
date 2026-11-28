/*
 * XREFs of sub_180187040 @ 0x180187040
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _CxxThrowException_0 @ 0x180173ECC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn sub_180187040(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 80));
  throw;
}
