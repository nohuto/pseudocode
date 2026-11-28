/*
 * XREFs of ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x180386998
 * Callers:
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@012@@Z @ 0x180386A44 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Detail_ea_180386A44.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAgileEnumerableObjectCollection@@QEAA@XZ @ 0x180387104 (--0CAgileEnumerableObjectCollection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ @ 0x180388ED4 (-RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection>(
        _QWORD *a1)
{
  CAgileEnumerableObjectCollection *v2; // rbx
  void *v3; // rax
  int v4; // edi
  CAgileEnumerableObjectCollection *v5; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v5 = CAgileEnumerableObjectCollection::CAgileEnumerableObjectCollection((CAgileEnumerableObjectCollection *)v3);
    v7 = 0LL;
    v2 = v5;
    v4 = CAgileEnumerableObjectCollection::RuntimeClassInitialize(v5);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CAgileEnumerableObjectCollection *, GUID *, _QWORD *))v2)(
             v2,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
