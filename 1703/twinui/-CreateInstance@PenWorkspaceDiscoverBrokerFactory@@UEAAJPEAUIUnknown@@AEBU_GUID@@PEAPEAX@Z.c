/*
 * XREFs of ?CreateInstance@PenWorkspaceDiscoverBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18036D030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBrokerFactory::CreateInstance(
        PenWorkspaceDiscoverBrokerFactory *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  unsigned int v4; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppvObject = 0LL;
  if ( pUnkOuter )
  {
    v4 = -2147221232;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xD0u,
      "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      -2147221232);
    return v4;
  }
  v6 = (***(__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))&this->gap10)(
         *(_QWORD *)&this->gap10,
         riid,
         ppvObject);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD1u,
      "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      v6);
    return v4;
  }
  return 0LL;
}
