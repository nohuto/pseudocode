/*
 * XREFs of ??0PackagedApplicationExecuteCommand@@QEAA@XZ @ 0x1802FF410
 * Callers:
 *     ??$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802FF2C0 (--$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x1802FF388 (--0CWRLExecuteCommandBase@@QEAA@XZ.c)
 */

PackagedApplicationExecuteCommand *__fastcall PackagedApplicationExecuteCommand::PackagedApplicationExecuteCommand(
        PackagedApplicationExecuteCommand *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  PackagedApplicationExecuteCommand *result; // rax

  CWRLExecuteCommandBase::CWRLExecuteCommandBase(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IExecuteCommand'};
  *((_DWORD *)this + 31) = 1;
  *((_QWORD *)this + 1) = &PackagedApplicationExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithAssociationElement,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &PackagedApplicationExecuteCommand::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &PackagedApplicationExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &PackagedApplicationExecuteCommand::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &PackagedApplicationExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithAssociationElement,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &PackagedApplicationExecuteCommand::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &PackagedApplicationExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 14) = &PackagedApplicationExecuteCommand::`vftable';
  result = this;
  *((_QWORD *)this + 19) = 7LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 64) = 0;
  return result;
}
