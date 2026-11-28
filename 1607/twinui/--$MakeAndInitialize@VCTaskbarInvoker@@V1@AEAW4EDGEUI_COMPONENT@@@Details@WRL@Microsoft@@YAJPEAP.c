/*
 * XREFs of ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x18004188C
 * Callers:
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800417E4 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCTaskbarInvoker@@@WRL@Microsoft@@IEAAKXZ @ 0x18000A934 (-InternalRelease@-$ComPtr@VCTaskbarInvoker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CTaskbarInvoker@@QEAA@XZ @ 0x18000AB4C (--0CTaskbarInvoker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &>(
        CTaskbarInvoker **a1,
        int *a2)
{
  unsigned int v2; // edi
  CTaskbarInvoker *v5; // rax
  CTaskbarInvoker *v6; // rax
  int v7; // ecx
  CTaskbarInvoker *v8; // rbx
  CTaskbarInvoker *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = (CTaskbarInvoker *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CTaskbarInvoker::CTaskbarInvoker(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *((_DWORD *)v6 + 26) = v7;
    (*(void (__fastcall **)(CTaskbarInvoker *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CTaskbarInvoker>::InternalRelease((__int64 *)&v10);
  return v2;
}
