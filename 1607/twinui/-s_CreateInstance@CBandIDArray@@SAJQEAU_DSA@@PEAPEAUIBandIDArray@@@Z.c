/*
 * XREFs of ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x1800E0CF0
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x1800E54E0 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     ??$Make@VCBandIDArray@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x1800E0DB0 (--$Make@VCBandIDArray@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBandIDArray@@@12@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E12A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1310 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     DSA_Clone @ 0x180178CC0 (DSA_Clone.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandIDArray::s_CreateInstance(HDSA hdsa, struct IBandIDArray **a2)
{
  unsigned int v3; // edi
  __int64 v5; // rbx
  HDSA v6; // rax
  void (__fastcall *v7)(__int64, GUID *, struct IBandIDArray **); // rax
  void (__fastcall *v8)(__int64); // rax
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CBandIDArray>(&v10);
  v5 = v10;
  if ( v10 )
  {
    v6 = DSA_Clone(hdsa);
    *(_QWORD *)(v5 + 16) = v6;
    if ( v6 )
    {
      v7 = **(void (__fastcall ***)(__int64, GUID *, struct IBandIDArray **))v5;
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          v5,
          &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e,
          a2);
      else
        v7(v5, &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e, a2);
    }
    else
    {
      v3 = -2147024882;
    }
    v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    else
      v8(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
