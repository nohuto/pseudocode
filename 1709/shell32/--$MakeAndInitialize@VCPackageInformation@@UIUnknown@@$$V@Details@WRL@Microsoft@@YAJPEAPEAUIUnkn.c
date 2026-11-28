/*
 * XREFs of ??$MakeAndInitialize@VCPackageInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009234C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800922B0 (-CreateInstance@-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformation@@UIPackageInformationPriv@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180092870 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageI.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformation@@UIPackageInformationPriv@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800928E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformat.c)
 *     ??0CPackageInformation@@QEAA@XZ @ 0x180092BC0 (--0CPackageInformation@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPackageInformation,IUnknown,>(_QWORD *a1)
{
  CPackageInformation *v2; // rax
  CPackageInformation *v3; // rbx
  __int64 (__fastcall *v4)(CPackageInformation *, GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  unsigned int v6; // edi
  void (__fastcall *v7)(CPackageInformation *); // rax

  *a1 = 0LL;
  v2 = (CPackageInformation *)operator new(0x148uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CPackageInformation::CPackageInformation(v2);
    v4 = **(__int64 (__fastcall ***)(CPackageInformation *, GUID *, _QWORD *))v3;
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::QueryInterface(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = v4(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v6 = Interface;
    v7 = *(void (__fastcall **)(CPackageInformation *))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::Release(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
