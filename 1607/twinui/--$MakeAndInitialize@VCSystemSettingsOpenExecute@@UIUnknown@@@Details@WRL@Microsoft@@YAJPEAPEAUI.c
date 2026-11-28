/*
 * XREFs of ??$MakeAndInitialize@VCSystemSettingsOpenExecute@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003B464
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSystemSettingsOpenExecute@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003B3E0 (-CreateInstance@-$SimpleClassFactory@VCSystemSettingsOpenExecute@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 * Callees:
 *     ??0CSystemSettingsOpenExecute@@QEAA@XZ @ 0x18003B5D0 (--0CSystemSettingsOpenExecute@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180064EF0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@VCWRLObjec.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180064F00 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@VCWRLObjectWithSi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSystemSettingsOpenExecute,IUnknown>(_QWORD *a1)
{
  CSystemSettingsOpenExecute *v2; // rax
  CSystemSettingsOpenExecute *v3; // rbx
  __int64 (__fastcall *v4)(CSystemSettingsOpenExecute *, GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  unsigned int v6; // edi
  void (__fastcall *v7)(CSystemSettingsOpenExecute *); // rax

  *a1 = 0LL;
  v2 = (CSystemSettingsOpenExecute *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSystemSettingsOpenExecute::CSystemSettingsOpenExecute(v2);
    v4 = **(__int64 (__fastcall ***)(CSystemSettingsOpenExecute *, GUID *, _QWORD *))v3;
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveOpenBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveOpenBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = v4(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v6 = Interface;
    v7 = *(void (__fastcall **)(CSystemSettingsOpenExecute *))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveOpenBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveOpenBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
