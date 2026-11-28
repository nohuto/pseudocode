/*
 * XREFs of ?OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z @ 0x180104A60
 * Callers:
 *     ?SynchronizeFrameInformation@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z @ 0x180105080 (-SynchronizeFrameInformation@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z.c)
 * Callees:
 *     ?GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_GUID@@PEAPEAX@Z @ 0x18007C9E0 (-GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_G.c)
 *     ?OnFramePositionChanged@CImmersiveApp@@UEAAJXZ @ 0x180098D80 (-OnFramePositionChanged@CImmersiveApp@@UEAAJXZ.c)
 *     ??$_FindFrameWrapper@V_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@@CApplicationFrameService@@AEAAJV_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@PEAPEAVCApplicationFrameWrapper@@@Z @ 0x180104594 (--$_FindFrameWrapper@V_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@@CApplicationFrameService@@AEAA.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationFrameService::OnChromeOffsetsChanged(
        CApplicationFrameService *this,
        struct IApplicationFrame *a2)
{
  int Frame; // eax
  struct IApplicationFrameProxy *v5; // rbx
  CApplicationManager *v6; // rcx
  __int64 (__fastcall *v7)(CApplicationManager *, struct IApplicationFrameProxy *, const struct _GUID *, void **); // rax
  int ApplicationByFrameProxyInternal; // eax
  void (*v9)(void); // rax
  CImmersiveApp *v10; // rcx
  volatile int *v11; // rdx
  CImmersiveApp *v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-38h] BYREF
  struct IApplicationFrameProxy *v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16[2]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v17; // [rsp+58h] [rbp-18h] BYREF

  v16[1] = -2LL;
  if ( (*(int (__fastcall **)(struct IApplicationFrame *, __int128 *))(*(_QWORD *)a2 + 120LL))(a2, &v17) >= 0
    && (*(int (__fastcall **)(struct IApplicationFrame *, int *))(*(_QWORD *)a2 + 128LL))(a2, &v14) >= 0
    && (*(int (__fastcall **)(struct IApplicationFrame *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, v16) >= 0 )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v15 = 0LL;
    Frame = CApplicationFrameService::_FindFrameWrapper<_lambda_691d3b14a6f357c8b21f2100038d6bd9_>(
              (_QWORD *)this - 5,
              v16[0],
              &v15);
    v5 = v15;
    if ( Frame >= 0 )
    {
      v13 = 0LL;
      v6 = (CApplicationManager *)*((_QWORD *)this + 14);
      v7 = *(__int64 (__fastcall **)(CApplicationManager *, struct IApplicationFrameProxy *, const struct _GUID *, void **))(*(_QWORD *)v6 + 48LL);
      if ( v7 == CApplicationManager::GetApplicationByFrameProxyInternal )
        ApplicationByFrameProxyInternal = CApplicationManager::GetApplicationByFrameProxyInternal(
                                            v6,
                                            v15,
                                            &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
                                            (void **)&v13);
      else
        ApplicationByFrameProxyInternal = v7(v6, v15, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, (void **)&v13);
      if ( ApplicationByFrameProxyInternal >= 0 )
      {
        *(_OWORD *)((char *)v5 + 56) = v17;
        *((_DWORD *)v5 + 18) = v14;
        v9 = *(void (**)(void))(*(_QWORD *)v13 + 488LL);
        if ( (char *)v9 == (char *)CImmersiveApp::OnFramePositionChanged )
          CImmersiveApp::OnFramePositionChanged(v13);
        else
          v9();
      }
      v10 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v5 )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
              (struct IApplicationFrameProxy *)((char *)v5 + 36),
              v11) )
      {
        (*(void (__fastcall **)(struct IApplicationFrameProxy *, __int64))(*(_QWORD *)v5 + 208LL))(v5, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
  return 0LL;
}
