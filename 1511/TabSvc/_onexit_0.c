/*
 * XREFs of _onexit_0 @ 0x18000B3F4
 * Callers:
 *     atexit @ 0x18000B498 (atexit.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18000B720 (_guard_check_icall_nop.c)
 *     _lock_0 @ 0x18000B8E8 (_lock_0.c)
 *     _unlock_0 @ 0x18000B8F4 (_unlock_0.c)
 *     __dllonexit_0 @ 0x18000B900 (__dllonexit_0.c)
 */

_onexit_t __cdecl onexit_0(_onexit_t Func)
{
  int (*v3)(void); // rbx
  void *v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = _onexitbegin;
  if ( _onexitbegin == (void *)-1LL )
    return _onexit(Func);
  lock_0(8LL);
  v4 = _onexitbegin;
  v5 = _onexitend;
  v3 = (int (*)(void))_dllonexit_0(Func, &v4, &v5);
  _onexitbegin = v4;
  _onexitend = v5;
  unlock_0(8LL);
  return v3;
}
