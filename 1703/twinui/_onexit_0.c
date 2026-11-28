/*
 * XREFs of _onexit_0 @ 0x1800FEB18
 * Callers:
 *     atexit @ 0x1800FEBA8 (atexit.c)
 * Callees:
 *     _lock_0 @ 0x1800FEDE8 (_lock_0.c)
 *     _unlock_0 @ 0x1800FEDEE (_unlock_0.c)
 *     __dllonexit_0 @ 0x1800FEDF4 (__dllonexit_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

int (__fastcall *__fastcall onexit_0(int (__fastcall *func)()))()
{
  __int64 v3; // rbx
  void (__fastcall **onexitbegin)(); // [rsp+38h] [rbp+10h] BYREF
  void (__fastcall **onexitend)(); // [rsp+40h] [rbp+18h] BYREF

  onexitbegin = _onexitbegin;
  if ( _onexitbegin == (void (__fastcall **)())-1LL )
    return (int (__fastcall *)())((__int64 (*)(void))_onexit)();
  lock_0(8LL);
  onexitbegin = _onexitbegin;
  onexitend = _onexitend;
  v3 = _dllonexit_0(func, &onexitbegin, &onexitend);
  _onexitbegin = onexitbegin;
  _onexitend = onexitend;
  unlock_0(8LL);
  return (int (__fastcall *)())v3;
}
