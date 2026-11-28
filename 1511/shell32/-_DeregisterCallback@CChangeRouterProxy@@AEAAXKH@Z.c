/*
 * XREFs of ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18006C200
 * Callers:
 *     SHChangeNotifyRegister @ 0x18006BA70 (SHChangeNotifyRegister.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x18006BC50 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x18006BE94 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 *     ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C1850 (-s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x18006C2D8 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x18006C4FC (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 */

void __fastcall CChangeRouterProxy::_DeregisterCallback(CChangeRouterProxy *this, unsigned int a2)
{
  HDSA *v2; // rdi
  int Client; // eax
  void *v5; // rcx
  HDSA v6; // rax
  struct PROXYCLIENT *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (HDSA *)((char *)this + 8);
  Client = CClientArray::FindClient((CChangeRouterProxy *)((char *)this + 8), a2, &v7);
  if ( Client != -1 )
  {
    if ( *(_DWORD *)v7 != 3 )
      --*((_DWORD *)this + 1);
    g_pfn_DSA_DeleteItem(*v2, Client);
    v5 = (void *)*((_QWORD *)this + 6);
    if ( v5 )
    {
      v6 = *v2;
      if ( *v2 )
        LODWORD(v6) = *(_DWORD *)v6;
      if ( !(_DWORD)v6 )
        SetEvent(v5);
    }
    CChangeRouterProxy::Release(this);
  }
}
