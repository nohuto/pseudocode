/*
 * XREFs of ??0CFileOpenPickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180460A60
 * Callers:
 *     ??$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUI@@@12@AEAVWeakRef@12@@Z @ 0x18045F580 (--$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCF.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CFileOpenPickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180460B60 (--0CFileOpenPickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall CFileOpenPickerUI::CFileOpenPickerUI(_QWORD *a1, const struct AgileGitPtr *a2)
{
  AgileGitPtr *v4; // rax
  char v6; // [rsp+60h] [rbp+18h] BYREF
  char *v7; // [rsp+68h] [rbp+20h]

  a1[3] = 1LL;
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IInspectable'};
  a1[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  v7 = &v6;
  v4 = AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v6, a2);
  CFileOpenPickerUIBase::CFileOpenPickerUIBase(a1 + 4, v4);
  *a1 = &CFileOpenPickerUI::`vftable'{for `IInspectable'};
  a1[1] = &CFileOpenPickerUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,1,0>'};
  a1[4] = &CFileOpenPickerUI::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  a1[5] = &CFileOpenPickerUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil>,1,0>'};
  a1[6] = &CFileOpenPickerUI::`vftable';
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)a2);
  return a1;
}
