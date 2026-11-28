/*
 * XREFs of ?IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x180051768
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B6120 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x18009BC30 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x18009C9C0 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_BeginBrowserProgressSession(struct IUnknown *a1, unsigned int *a2)
{
  HRESULT v3; // ebx
  __int64 (__fastcall *v4)(CBrowserProgressAggregator *__hidden, unsigned int *); // rax
  HRESULT v5; // eax
  void (*v6)(void); // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = IUnknown_QueryService(a1, &IID_IBrowserProgressAggregator, &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505, &ppvOut);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CBrowserProgressAggregator *__hidden, unsigned int *))(*(_QWORD *)ppvOut + 24LL);
    if ( v4 == CBrowserProgressAggregator::BeginSession )
      v5 = CBrowserProgressAggregator::BeginSession((CBrowserProgressAggregator *)ppvOut, a2);
    else
      v5 = v4((CBrowserProgressAggregator *)ppvOut, a2);
    v3 = v5;
    v6 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    if ( (char *)v6 == (char *)CBrowserProgressAggregator::Release )
      CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)ppvOut);
    else
      v6();
  }
  return (unsigned int)v3;
}
