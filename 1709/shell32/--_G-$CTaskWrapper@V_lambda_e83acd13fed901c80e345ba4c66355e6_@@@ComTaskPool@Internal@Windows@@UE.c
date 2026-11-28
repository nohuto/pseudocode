/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_e83acd13fed901c80e345ba4c66355e6_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180268000
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e83acd13fed901c80e345ba4c66355e6_>::`scalar deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  void *v4; // rcx
  __int64 v5; // rcx

  v4 = (void *)lpMem[3];
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = lpMem[2];
  if ( v5 )
  {
    lpMem[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
