/*
 * XREFs of ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x1802D4CB0
 * Callers:
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x1802D5920 (-StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1802D6710 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1800E1D00 (-Release@CShellUrl@@UEAAKXZ.c)
 */

HLOCAL *__fastcall CAsyncParseInitData::`scalar deleting destructor'(HLOCAL *this)
{
  CShellUrl *v2; // rcx

  LocalFree(this[1]);
  v2 = (CShellUrl *)this[2];
  if ( v2 )
    CShellUrl::Release(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
