/*
 * XREFs of ??$MakeAndInitialize@VInputTracker@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VInputTracker@@@WRL@Microsoft@@@012@@Z @ 0x180067E78
 * Callers:
 *     ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180067DF4 (-InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VInputTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180067EFC (-InternalRelease@-$ComPtr@VInputTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0InputTracker@@QEAA@XZ @ 0x1800680A8 (--0InputTracker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<InputTracker,InputTracker>(InputTracker **a1)
{
  unsigned int v2; // ebx
  InputTracker *v3; // rax
  InputTracker *v4; // rax
  InputTracker *v5; // rdi
  InputTracker *v7; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(a1);
  v2 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = (InputTracker *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = InputTracker::InputTracker(v3);
    v7 = v4;
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(InputTracker *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(&v7);
  }
  else
  {
    Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(&v7);
    return (unsigned int)-2147024882;
  }
  return v2;
}
