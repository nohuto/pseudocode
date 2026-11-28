/*
 * XREFs of ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x180461BE8
 * Callers:
 *     _CFileOpenPickerUI::CFileOpenPickerUI_::_1_::dtor$3 @ 0x180460B49 (_CFileOpenPickerUI--CFileOpenPickerUI_--_1_--dtor$3.c)
 *     _CFileOpenPickerUIInternal::CFileOpenPickerUIInternal_::_1_::dtor$3 @ 0x180460D9A (_CFileOpenPickerUIInternal--CFileOpenPickerUIInternal_--_1_--dtor$3.c)
 *     ??1CFileOpenPickerUIInternal@@UEAA@XZ @ 0x180461CF8 (--1CFileOpenPickerUIInternal@@UEAA@XZ.c)
 *     _CFileOpenPickerUIInternal::_CFileOpenPickerUIInternal_::_1_::dtor$1 @ 0x180461DEE (_CFileOpenPickerUIInternal--_CFileOpenPickerUIInternal_--_1_--dtor$1.c)
 *     ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x180462260 (--_ECFileOpenPickerUI@@UEAAPEAXI@Z.c)
 *     ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x1804622C0 (--_ECFileOpenPickerUIBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800B3A80 (--_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFileOpenPickerUIBase::~CFileOpenPickerUIBase(CFileOpenPickerUIBase *this, volatile int *a2)
{
  _TP_WAIT *v3; // rcx
  __int64 v4; // rdi
  Microsoft::WRL::Details::EventTargetArray *(__fastcall *v5)(Microsoft::WRL::Details::EventTargetArray *, char); // rax

  *(_QWORD *)this = &CFileOpenPickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  *((_QWORD *)this + 1) = &CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 2) = &CFileOpenPickerUIBase::`vftable';
  v3 = (_TP_WAIT *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    SetThreadpoolWait(v3, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 20), 0);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 20));
    *((_QWORD *)this + 20) = 0LL;
  }
  v4 = *((_QWORD *)this + 17);
  if ( v4 )
  {
    *((_QWORD *)this + 17) = 0LL;
    if ( !(unsigned int)Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v4 + 12), a2) )
    {
      v5 = *(Microsoft::WRL::Details::EventTargetArray *(__fastcall **)(Microsoft::WRL::Details::EventTargetArray *, char))(*(_QWORD *)v4 + 24LL);
      if ( v5 == Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor' )
        Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor'(
          (Microsoft::WRL::Details::EventTargetArray *)v4,
          1);
      else
        v5((Microsoft::WRL::Details::EventTargetArray *)v4, 1);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::~CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>(
    (__int64 *)this,
    (int)a2);
}
