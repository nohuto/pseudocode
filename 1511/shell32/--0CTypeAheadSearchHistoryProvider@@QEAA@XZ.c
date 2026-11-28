/*
 * XREFs of ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ @ 0x1804E3824
 * Callers:
 *     CTypeAheadSearchHistoryProvider_CreateInstance @ 0x1804E3D90 (CTypeAheadSearchHistoryProvider_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CTypeAheadSearchHistoryProvider *__fastcall CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider(
        CTypeAheadSearchHistoryProvider *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CTypeAheadSearchHistoryProvider *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITypeAheadSearchHistoryProviderTest,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CTypeAheadSearchHistoryProvider::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_QWORD *)this + 1) = &CTypeAheadSearchHistoryProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITypeAheadSearchHistoryProviderTest,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return result;
}
