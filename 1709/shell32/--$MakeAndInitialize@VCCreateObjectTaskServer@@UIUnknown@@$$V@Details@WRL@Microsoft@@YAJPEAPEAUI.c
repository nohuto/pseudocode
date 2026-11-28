/*
 * XREFs of ??$MakeAndInitialize@VCCreateObjectTaskServer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180371DC0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180371F80 (-CreateInstance@-$SimpleClassFactory@VCCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CCreateObjectTaskServer@@QEAA@XZ @ 0x180371E34 (--0CCreateObjectTaskServer@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCreateObjectTaskServer,IUnknown,>(_QWORD *a1)
{
  CCreateObjectTaskServer *v2; // rax
  unsigned int v3; // edi
  CCreateObjectTaskServer *v4; // rbx

  *a1 = 0LL;
  v2 = (CCreateObjectTaskServer *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v4 = CCreateObjectTaskServer::CCreateObjectTaskServer(v2);
    v3 = (**(__int64 (__fastcall ***)(CCreateObjectTaskServer *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CCreateObjectTaskServer *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
