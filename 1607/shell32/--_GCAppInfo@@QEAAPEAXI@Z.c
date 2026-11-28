/*
 * XREFs of ??_GCAppInfo@@QEAAPEAXI@Z @ 0x1803CBBD0
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803CBFF8 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z @ 0x1803CD530 (-_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
