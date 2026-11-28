/*
 * XREFs of ?PublishServices@PenWorkspaceDiscoverBrokerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180190E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBrokerFactory::PublishServices(
        LPUNKNOWN pUnk,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = CoRegisterClassObject(&CLSID_PenWorkspaceDiscoverBroker, pUnk, 4u, 1u, (LPDWORD)&pUnk[4]);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 171LL;
  }
  else
  {
    v6 = (*((__int64 (__fastcall **)(ULONG (__cdecl **)(IUnknown *__hidden), struct IServiceProvider *, struct IProfferService *))pUnk[3].__vftable[1].AddRef
          + 3))(
           &pUnk[3].__vftable[1].AddRef,
           a2,
           a3);
    v7 = v6;
    if ( v6 >= 0 )
      return 0LL;
    v9 = 172LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
