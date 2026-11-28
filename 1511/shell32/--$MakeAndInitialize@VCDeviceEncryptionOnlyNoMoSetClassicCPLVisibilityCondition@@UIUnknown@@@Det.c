/*
 * XREFs of ??$MakeAndInitialize@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18030DAF0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18030DF60 (-CreateInstance@-$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIControlPanelVisibilityCondition@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18030DCAC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIControlPanelVisibilityCondition@@VNi.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition,IUnknown>(
        _QWORD *a1)
{
  LPVOID v2; // rax
  LPVOID v3; // rbx
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IControlPanelVisibilityCondition,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IControlPanelVisibilityCondition,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v2);
    *(_QWORD *)v3 = &CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition::`vftable';
    v4 = CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition::`vftable'(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
