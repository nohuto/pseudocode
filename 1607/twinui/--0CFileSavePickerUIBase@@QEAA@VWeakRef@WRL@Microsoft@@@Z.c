/*
 * XREFs of ??0CFileSavePickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180460FAC
 * Callers:
 *     ??0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180460EFC (--0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18046102C (--0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CFileSavePickerUIBase::CFileSavePickerUIBase(__int64 a1, const struct AgileGitPtr *a2)
{
  *(_BYTE *)(a1 + 16) = 0;
  *(_QWORD *)a1 = &CFileSavePickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileSavePickerUI'};
  *(_QWORD *)(a1 + 8) = &CFileSavePickerUIBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>,Microsoft::WRL::Details::Nil>,1,0>'};
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 24), a2);
  *(_QWORD *)(a1 + 32) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 40));
  InitializeSRWLock((PSRWLOCK)(a1 + 48));
  *(_QWORD *)(a1 + 56) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 64));
  InitializeSRWLock((PSRWLOCK)(a1 + 72));
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)a2);
  return a1;
}
