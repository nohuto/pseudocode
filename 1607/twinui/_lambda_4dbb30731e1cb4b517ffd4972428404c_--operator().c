/*
 * XREFs of _lambda_4dbb30731e1cb4b517ffd4972428404c_::operator() @ 0x1800BE8C8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BFA80 (-Run@-$CTaskWrapper@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?GetShouldShowTitleBarBackButton@CImmersiveApp@@UEAA_NXZ @ 0x180098F80 (-GetShouldShowTitleBarBackButton@CImmersiveApp@@UEAA_NXZ.c)
 *     ?GetTitleBar@CApplicationFrameWrapper@@UEAAJPEAPEAUIApplicationFrameTitleBar@@@Z @ 0x1800BD900 (-GetTitleBar@CApplicationFrameWrapper@@UEAAJPEAPEAUIApplicationFrameTitleBar@@@Z.c)
 *     ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z @ 0x1801587D0 (-IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImm.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_4dbb30731e1cb4b517ffd4972428404c_::operator()(struct IImmersiveApplication **a1)
{
  CApplicationFrameWrapper *v2; // rbx
  __int64 (__fastcall *v3)(CApplicationFrameWrapper *, struct IApplicationFrameTitleBar **); // rax
  int TitleBar; // eax
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v5; // rdx
  int NormalDisplayNameWithTitleSafe; // eax
  void *v7; // rbx
  bool (__fastcall *v8)(CImmersiveApp *); // rax
  bool ShouldShowTitleBarBackButton; // al
  bool v10; // di
  CImmersiveApp *v11; // rcx
  struct IApplicationFrameTitleBar *v12; // rcx
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+38h] [rbp-8h]
  struct IApplicationFrameTitleBar *v16; // [rsp+60h] [rbp+20h] BYREF
  CImmersiveApp *v17; // [rsp+68h] [rbp+28h] BYREF

  v16 = 0LL;
  v2 = (CApplicationFrameWrapper *)*((_QWORD *)*a1 + 9);
  v3 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *, struct IApplicationFrameTitleBar **))(*(_QWORD *)v2 + 144LL);
  if ( v3 == CApplicationFrameWrapper::GetTitleBar )
    TitleBar = CApplicationFrameWrapper::GetTitleBar(v2, &v16);
  else
    TitleBar = v3(v2, &v16);
  if ( TitleBar >= 0 )
  {
    pv = 0LL;
    v14 = -1LL;
    v15 = -1LL;
    NormalDisplayNameWithTitleSafe = IImmersiveApplication_GetNormalDisplayNameWithTitleSafe(
                                       a1[1],
                                       v5,
                                       (unsigned __int16 **)&pv);
    v7 = pv;
    if ( NormalDisplayNameWithTitleSafe >= 0 )
      (*(void (__fastcall **)(struct IApplicationFrameTitleBar *, LPVOID))(*(_QWORD *)v16 + 24LL))(v16, pv);
    v17 = 0LL;
    if ( (**(int (__fastcall ***)(struct IImmersiveApplication *, GUID *, CImmersiveApp **))a1[1])(
           a1[1],
           &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
           &v17) >= 0 )
    {
      AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      v8 = *(bool (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v17 + 216LL);
      if ( v8 == CImmersiveApp::GetShouldShowTitleBarBackButton )
        ShouldShowTitleBarBackButton = CImmersiveApp::GetShouldShowTitleBarBackButton(v17);
      else
        ShouldShowTitleBarBackButton = v8(v17);
      v10 = ShouldShowTitleBarBackButton;
      ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      (*(void (__fastcall **)(struct IApplicationFrameTitleBar *, __int64, _QWORD))(*(_QWORD *)v16 + 88LL))(
        v16,
        128LL,
        v10 ? 0x80 : 0);
    }
    v11 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v7 )
    {
      CoTaskMemFree(v7);
      pv = 0LL;
    }
    v14 = 0LL;
    v15 = 0LL;
  }
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrameTitleBar *))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
