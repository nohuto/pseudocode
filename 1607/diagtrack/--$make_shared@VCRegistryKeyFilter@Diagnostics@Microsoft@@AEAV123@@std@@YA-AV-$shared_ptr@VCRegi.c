/*
 * XREFs of ??$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCRegistryKeyFilter@Diagnostics@Microsoft@@@0@AEAVCRegistryKeyFilter@Diagnostics@Microsoft@@@Z @ 0x1800E88AC
 * Callers:
 *     ?CloneFilter@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800E8AB0 (-CloneFilter@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostics@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E8978 (--0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CRegistryKeyFilter,Microsoft::Diagnostics::CRegistryKeyFilter &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CRegistryKeyFilter *a2)
{
  _DWORD *v4; // rdi

  v4 = operator new(0xB8uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CRegistryKeyFilter>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    Microsoft::Diagnostics::CRegistryKeyFilter::CRegistryKeyFilter(
      (Microsoft::Diagnostics::CRegistryKeyFilter *)(v4 + 4),
      a2);
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
