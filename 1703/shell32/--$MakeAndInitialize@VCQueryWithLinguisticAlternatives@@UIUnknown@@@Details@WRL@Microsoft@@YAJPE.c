/*
 * XREFs of ??$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18037F3AC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCQueryWithLinguisticAlternatives@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18037FA10 (-CreateInstance@-$SimpleClassFactory@VCQueryWithLinguisticAlternatives@@$0A@@WRL@Microsoft@@UEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??0CQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x18037F598 (--0CQueryWithLinguisticAlternatives@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQueryWithLinguisticAlternatives,IUnknown>(_QWORD *a1)
{
  CQueryWithLinguisticAlternatives *v2; // rax
  CQueryWithLinguisticAlternatives *v3; // rax
  unsigned int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = (CQueryWithLinguisticAlternatives *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CQueryWithLinguisticAlternatives::CQueryWithLinguisticAlternatives(v2);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v6, (__int64)v3);
    v4 = (**v6)(v6, &GUID_00000000_0000_0000_c000_000000000046, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  return v4;
}
