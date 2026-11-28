/*
 * XREFs of ??$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180410D58
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCQueryWithLinguisticAlternatives@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180411430 (-CreateInstance@-$SimpleClassFactory@VCQueryWithLinguisticAlternatives@@$0A@@WRL@Microsoft@@UEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x18025D1A0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??1?$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18025D1DC (--1-$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x180410F70 (--0CQueryWithLinguisticAlternatives@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQueryWithLinguisticAlternatives,IUnknown>(_QWORD *a1)
{
  void *v2; // rax
  CQueryWithLinguisticAlternatives *v3; // rax
  unsigned int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v3 = CQueryWithLinguisticAlternatives::CQueryWithLinguisticAlternatives((CQueryWithLinguisticAlternatives *)v2);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v6, (__int64)v3);
    v7 = 0LL;
    v4 = (**v6)(v6, &GUID_00000000_0000_0000_c000_000000000046, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  return v4;
}
