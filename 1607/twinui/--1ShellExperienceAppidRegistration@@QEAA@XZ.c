/*
 * XREFs of ??1ShellExperienceAppidRegistration@@QEAA@XZ @ 0x1804FBE8C
 * Callers:
 *     _CRefCountedObject_ShellExperienceAppidRegistration_::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1804FC111 (_CRefCountedObject_ShellExperienceAppidRegistration_--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ShellExperienceAppidRegistration::~ShellExperienceAppidRegistration(
        ShellExperienceAppidRegistration *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, *((_QWORD *)this + 3));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 2);
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
