/*
 * XREFs of ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x180008D38
 * Callers:
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180008C30 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCTaskbarInvoker@@@WRL@Microsoft@@IEAAKXZ @ 0x180008DC4 (-InternalRelease@-$ComPtr@VCTaskbarInvoker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CTaskbarInvoker@@QEAA@XZ @ 0x18000A36C (--0CTaskbarInvoker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &>(
        CTaskbarInvoker **ppvObject,
        EDGEUI_COMPONENT *arg1)
{
  unsigned int v2; // edi
  CTaskbarInvoker *v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  CTaskbarInvoker *v8; // rbx
  Microsoft::WRL::ComPtr<CTaskbarInvoker> object; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v5 = (CTaskbarInvoker *)operator new(0x78uLL, &std::nothrow);
  if ( v5 )
  {
    CTaskbarInvoker::CTaskbarInvoker(v5);
    v6 = *arg1;
    v8 = (CTaskbarInvoker *)v7;
    object.ptr_ = (CTaskbarInvoker *)v7;
    *(_DWORD *)(v7 + 104) = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *ppvObject = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CTaskbarInvoker>::InternalRelease(&object);
  return v2;
}
