/*
 * XREFs of ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x180051B7C
 * Callers:
 *     SHChangeNotifyRegister @ 0x180051340 (SHChangeNotifyRegister.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x1800517A4 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180051BD8 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800ABD00 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x180051924 (-_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 */

CChangeRouterProxy *__fastcall CChangeRouterProxy::`scalar deleting destructor'(CChangeRouterProxy *this)
{
  HWND v2; // rcx
  DWORD *v3; // rax
  struct _DSA *v4; // rcx

  v2 = (HWND)*((_QWORD *)this + 4);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
  CChangeRouterProxy::_CloseDeregisteredEvent(this);
  v3 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
  TlsSetValue(*v3, 0LL);
  v4 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 1) = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
