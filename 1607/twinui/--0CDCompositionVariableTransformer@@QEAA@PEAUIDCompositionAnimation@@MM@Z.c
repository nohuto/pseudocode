/*
 * XREFs of ??0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z @ 0x1802707AC
 * Callers:
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x180344360 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x180348800 (--$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Micr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompositionAnimation@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18027081C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompositionAnimation@@VNil@Details@.c)
 */

CDCompositionVariableTransformer *__fastcall CDCompositionVariableTransformer::CDCompositionVariableTransformer(
        CDCompositionVariableTransformer *this,
        struct IDCompositionAnimation *a2,
        float a3,
        float a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *((float *)this + 4) = a3;
  *(_QWORD *)this = &CDCompositionVariableTransformer::`vftable';
  *((float *)this + 5) = a4;
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IDCompositionAnimation *))a2->lpVtbl->AddRef)(a2);
  return this;
}
