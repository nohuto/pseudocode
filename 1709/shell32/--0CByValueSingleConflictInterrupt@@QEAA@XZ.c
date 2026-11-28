/*
 * XREFs of ??0CByValueSingleConflictInterrupt@@QEAA@XZ @ 0x18036CDE8
 * Callers:
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x18036C964 (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@M.c)
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18036CA10 (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConflictInterrupt@@@WRL@Microsoft@@QEAA@XZ @ 0x18036CCE4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConflic.c)
 */

CByValueSingleConflictInterrupt *__fastcall CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt(
        CByValueSingleConflictInterrupt *this)
{
  CByValueSingleConflictInterrupt *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CByValueOperationInterrupt,IConflictInterrupt>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CByValueOperationInterrupt,IConflictInterrupt>((__int64)this);
  *(_QWORD *)this = &CByValueSingleConflictInterrupt::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IPersistStream,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>'};
  *((_QWORD *)this + 1) = &CByValueSingleConflictInterrupt::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CByValueSingleConflictInterrupt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>'};
  *((_QWORD *)this + 5) = &CByValueSingleConflictInterrupt::`vftable'{for `CMarshalByValue'};
  *((_QWORD *)this + 13) = &CByValueSingleConflictInterrupt::`vftable';
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  return result;
}
