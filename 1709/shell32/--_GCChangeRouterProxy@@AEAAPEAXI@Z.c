/*
 * XREFs of ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x18002F6F4
 * Callers:
 *     SHChangeNotifyRegister @ 0x18002EE80 (SHChangeNotifyRegister.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x18002EFC0 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x18002F094 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x18002F750 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 * Callees:
 *     ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x18002F398 (-_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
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
