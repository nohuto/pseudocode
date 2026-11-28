/*
 * XREFs of EfsDes3Enc @ 0x1C0055370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EfsDes3Enc(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 a5, unsigned int a6)
{
  __int64 (__fastcall *v6)(__int64, __int64, __int64, _QWORD, __int64, int, __int64 *); // r10
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, __int64 *))(a1 + 72);
  v8 = *a4;
  return v6(2LL, a3, a2, a6, a5 + 56, 1, &v8);
}
