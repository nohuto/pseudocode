/*
 * XREFs of ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x1802ED348
 * Callers:
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x1802ED9B0 (-StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1802EE7D0 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x180135E80 (-Release@CShellUrl@@UEAAKXZ.c)
 */

HLOCAL *__fastcall CAsyncParseInitData::`scalar deleting destructor'(HLOCAL *this)
{
  unsigned int v2; // edx
  CShellUrl *v3; // rcx

  LocalFree(this[1]);
  v3 = (CShellUrl *)this[2];
  if ( v3 )
    CShellUrl::Release(v3, v2);
  CZeroInitNew::operator delete(this);
  return this;
}
