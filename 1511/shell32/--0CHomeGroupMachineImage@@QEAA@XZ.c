/*
 * XREFs of ??0CHomeGroupMachineImage@@QEAA@XZ @ 0x1804A3580
 * Callers:
 *     ?CHomeGroupMachineImage_CreateInstance@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804A387C (-CHomeGroupMachineImage_CreateInstance@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CHomeGroupMachineImage *__fastcall CHomeGroupMachineImage::CHomeGroupMachineImage(CHomeGroupMachineImage *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CHomeGroupMachineImage *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IExtractIconW,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IExtractImage'};
  *((_DWORD *)this + 5) = 1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IExtractIconW,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CHomeGroupMachineImage::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 1) = &CHomeGroupMachineImage::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_WORD *)this + 28) = 0;
  *((_WORD *)this + 40) = 0;
  *((_DWORD *)this + 8) = 0;
  return result;
}
