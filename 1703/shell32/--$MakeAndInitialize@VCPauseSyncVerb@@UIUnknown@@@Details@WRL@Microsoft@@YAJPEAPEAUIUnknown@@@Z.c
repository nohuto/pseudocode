/*
 * XREFs of ??$MakeAndInitialize@VCPauseSyncVerb@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180376ED8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180377980 (-CreateInstance@-$SimpleClassFactory@VCPauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCSyncStateTogglePause@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCSyncStateTogglePause@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803764C8 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCSyncStateTogglePause@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??0CPauseSyncVerb@@QEAA@XZ @ 0x180377390 (--0CPauseSyncVerb@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803786A0 (-Release@-$RuntimeClass@U-$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@M_ea_1803786A0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPauseSyncVerb,IUnknown>(_QWORD *a1)
{
  CPauseSyncVerb *v2; // rax
  CPauseSyncVerb *v3; // rdi
  unsigned int v4; // ebx

  *a1 = 0LL;
  v2 = (CPauseSyncVerb *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CPauseSyncVerb::CPauseSyncVerb(v2);
    v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSyncStateTogglePause,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           (__int64)v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CAvailabilityVerbBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
