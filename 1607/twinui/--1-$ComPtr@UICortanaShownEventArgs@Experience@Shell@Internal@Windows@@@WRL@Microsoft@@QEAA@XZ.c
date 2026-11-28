/*
 * XREFs of ??1?$ComPtr@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180275B00
 * Callers:
 *     _CCortanaExperienceManager::OnViewShown_::_1_::dtor$1 @ 0x1801F5814 (_CCortanaExperienceManager--OnViewShown_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CCortanaShownEventArgs **__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::ICortanaShownEventArgs>::~ComPtr<Windows::Internal::Shell::Experience::ICortanaShownEventArgs>(
        CCortanaShownEventArgs **a1)
{
  CCortanaShownEventArgs **result; // rax
  CCortanaShownEventArgs *v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CCortanaShownEventArgs::Release )
      return (CCortanaShownEventArgs **)CCortanaShownEventArgs::Release(v2);
    else
      return (CCortanaShownEventArgs **)v3();
  }
  return result;
}
