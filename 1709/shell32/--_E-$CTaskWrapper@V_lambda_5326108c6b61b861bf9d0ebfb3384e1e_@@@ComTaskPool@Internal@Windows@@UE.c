/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_5326108c6b61b861bf9d0ebfb3384e1e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803F9A50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5326108c6b61b861bf9d0ebfb3384e1e_>::`vector deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[3];
  if ( v4 )
  {
    lpMem[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
