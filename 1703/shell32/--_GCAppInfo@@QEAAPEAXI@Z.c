/*
 * XREFs of ??_GCAppInfo@@QEAAPEAXI@Z @ 0x180338F14
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180339310 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z @ 0x18033A8F0 (-_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

LPVOID *__fastcall CAppInfo::`scalar deleting destructor'(LPVOID *this)
{
  LPVOID v2; // rcx

  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  v2 = *this;
  *this = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
