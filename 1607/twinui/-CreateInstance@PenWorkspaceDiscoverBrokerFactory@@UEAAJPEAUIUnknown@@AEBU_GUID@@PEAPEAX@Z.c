/*
 * XREFs of ?CreateInstance@PenWorkspaceDiscoverBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180453B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBrokerFactory::CreateInstance(
        PenWorkspaceDiscoverBrokerFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  if ( a2 )
  {
    v4 = -2147221232;
    v5 = 208LL;
    v6 = 2147746064LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      (const char *)v6);
    return v4;
  }
  v8 = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 2))(*((_QWORD *)this + 2), a3, a4);
  v4 = v8;
  if ( v8 < 0 )
  {
    v6 = (unsigned int)v8;
    v5 = 209LL;
    goto LABEL_3;
  }
  return 0LL;
}
