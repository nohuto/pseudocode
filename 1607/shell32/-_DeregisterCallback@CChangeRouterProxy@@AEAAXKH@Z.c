/*
 * XREFs of ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180100E40
 * Callers:
 *     ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18005B960 (-s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x180100760 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x1801009C8 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 *     ?RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x180100B7C (-RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 * Callees:
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x180076B2C (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180100F18 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 */

void __fastcall CChangeRouterProxy::_DeregisterCallback(HDSA *this, int a2)
{
  HDSA *v2; // rdi
  int Client; // eax
  HDSA v5; // rcx
  HDSA v6; // rax
  struct PROXYCLIENT *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 1;
  Client = CClientArray::FindClient(this + 1, a2, &v7);
  if ( Client != -1 )
  {
    if ( *(_DWORD *)v7 != 3 )
      --*((_DWORD *)this + 1);
    g_pfn_DSA_DeleteItem(*v2, Client);
    v5 = this[6];
    if ( v5 )
    {
      v6 = *v2;
      if ( *v2 )
        LODWORD(v6) = *(_DWORD *)v6;
      if ( !(_DWORD)v6 )
        SetEvent(v5);
    }
    CChangeRouterProxy::Release((CChangeRouterProxy *)this);
  }
}
