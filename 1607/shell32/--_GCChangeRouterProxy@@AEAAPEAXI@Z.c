/*
 * XREFs of ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x180100EB8
 * Callers:
 *     SHChangeNotifyRegister @ 0x180100430 (SHChangeNotifyRegister.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x180100760 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180100838 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180100F18 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x180100B50 (-_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 */

CChangeRouterProxy *__fastcall CChangeRouterProxy::`scalar deleting destructor'(CChangeRouterProxy *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  DWORD *v4; // rax
  struct _DSA *v5; // rcx

  v2 = (HWND)*((_QWORD *)this + 4);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
  CChangeRouterProxy::_CloseDeregisteredEvent(this);
  v4 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v3);
  TlsSetValue(*v4, 0LL);
  v5 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    DSA_Destroy(v5);
    *((_QWORD *)this + 1) = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
