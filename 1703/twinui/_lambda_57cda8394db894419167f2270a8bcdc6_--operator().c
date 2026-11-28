/*
 * XREFs of _lambda_57cda8394db894419167f2270a8bcdc6_::operator() @ 0x180008394
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___ @ 0x1800081B0 (ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_57cda8394db894419167f2270a8bcdc6_::operator()(
        const wchar_t *const *pActivationManager,
        CImmersiveWindowFactory *generatedWindowFactory,
        IApplicationActivationManagerPriv_vtbl *activateOptions,
        int a4)
{
  unsigned int *p_dummy; // rsi
  IApplicationActivationManagerPriv_vtbl *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx
  Microsoft::WRL::Details::Dummy v11; // r8
  __int64 v12; // rax
  HRESULT v13; // eax
  unsigned int v14; // ebx
  unsigned int dummy; // [rsp+40h] [rbp-98h] BYREF
  __int64 v17; // [rsp+48h] [rbp-90h]
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+50h] [rbp-88h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+70h] [rbp-68h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  v17 = -2LL;
  p_dummy = &dummy;
  if ( *((_QWORD *)pActivationManager + 4) )
    p_dummy = (unsigned int *)*((_QWORD *)pActivationManager + 4);
  v8 = (IApplicationActivationManagerPriv_vtbl *)*((_QWORD *)pActivationManager + 1);
  if ( !v8 )
    v8 = activateOptions;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v18,
    pActivationManager + 2,
    (Microsoft::WRL::Details::Dummy)activateOptions);
  v10 = v9;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, pActivationManager, v11);
  v13 = ((__int64 (__fastcall *)(CImmersiveWindowFactory *, _QWORD, IApplicationActivationManagerPriv_vtbl *, _QWORD, _QWORD, int, unsigned int *))generatedWindowFactory->GetRuntimeClassName)(
          generatedWindowFactory,
          *(_QWORD *)(v12 + 24),
          v8,
          *(_QWORD *)(v10 + 24),
          *((_QWORD *)pActivationManager + 3),
          a4,
          p_dummy);
  v14 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x125u,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v13);
  return v14;
}
