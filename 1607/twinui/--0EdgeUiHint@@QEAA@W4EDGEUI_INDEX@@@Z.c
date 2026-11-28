/*
 * XREFs of ??0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x18015E408
 * Callers:
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18015E2BC (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EdgeUiHint::EdgeUiHint(__int64 a1, int a2)
{
  HCURSOR CursorW; // rax
  WNDCLASSEXW v6; // [rsp+20h] [rbp-58h] BYREF

  *(_QWORD *)a1 = &CWRLObjectWithSite::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `CWRLObjectWithSite'};
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiHint,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_DWORD *)(a1 + 28) = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = &EdgeUiHint::`vftable'{for `CWRLObjectWithSite'};
  *(_DWORD *)(a1 + 32) = a2;
  *(_QWORD *)(a1 + 16) = &EdgeUiHint::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiHint,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 64) = 100;
  v6.cbSize = 80;
  memset_0(&v6.style, 0, 0x4CuLL);
  v6.style = 3;
  v6.lpfnWndProc = (WNDPROC)EdgeUiHint::s_WndProc;
  v6.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v6.hbrBackground = 0LL;
  v6.hCursor = CursorW;
  v6.lpszClassName = (LPCWSTR)L"EdgeUiInputHintWndClass";
  v6.cbWndExtra = 8;
  RegisterClassExW(&v6);
  return a1;
}
