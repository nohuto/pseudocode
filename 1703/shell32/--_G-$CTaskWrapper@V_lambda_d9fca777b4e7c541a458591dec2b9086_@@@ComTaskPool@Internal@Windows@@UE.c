/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_d9fca777b4e7c541a458591dec2b9086_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803C20E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d9fca777b4e7c541a458591dec2b9086_>::`scalar deleting destructor'(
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
