/*
 * XREFs of ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800CE64C
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800771F0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  *(_QWORD *)a1 = &g_shutdownMutex;
  *(_BYTE *)(a1 + 8) = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v5,
    (struct _Mtx_internal_imp_t *)&g_shutdownMutex);
  while ( dword_18024BE18 )
  {
    v2 = _Cnd_wait((_Cnd_t)&unk_18024BDD0, v5);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
  dword_18024BE18 = -1;
  if ( v6 )
  {
    v3 = _Mtx_unlock(v5);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}
