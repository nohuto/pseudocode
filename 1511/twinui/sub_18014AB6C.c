/*
 * XREFs of sub_18014AB6C @ 0x18014AB6C
 * Callers:
 *     atexit @ 0x18014AC10 (atexit.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     _lock @ 0x18014B14A (_lock.c)
 *     _unlock @ 0x18014B156 (_unlock.c)
 *     __dllonexit @ 0x18014B162 (__dllonexit.c)
 */

_onexit_t __fastcall sub_18014AB6C(_onexit_t Func)
{
  __int64 v3; // rbx
  void *v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = Block;
  if ( Block == (void *)-1LL )
    return onexit(Func);
  lock(8LL);
  v4 = Block;
  v5 = qword_18075E8F0;
  v3 = _dllonexit(Func, &v4, &v5);
  Block = v4;
  qword_18075E8F0 = v5;
  unlock(8LL);
  return (_onexit_t)v3;
}
