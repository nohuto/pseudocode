/*
 * XREFs of ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x18018D028
 * Callers:
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18018CFC0 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x18018D140 (-StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x180145030 (-Release@CShellUrl@@UEAAKXZ.c)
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
