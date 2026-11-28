/*
 * XREFs of ?OnPositionChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z @ 0x180104DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_GUID@@PEAPEAX@Z @ 0x18007C9E0 (-GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_G.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIApplicationFrameProxy@@UIApplicationFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180095A20 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIApplicationFrameProxy@@UIApplicati.c)
 *     ?OnFramePositionChanged@CImmersiveApp@@UEAAJXZ @ 0x180098D80 (-OnFramePositionChanged@CImmersiveApp@@UEAAJXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_FindFrameWrapper@V_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@@CApplicationFrameService@@AEAAJV_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@PEAPEAVCApplicationFrameWrapper@@@Z @ 0x180104594 (--$_FindFrameWrapper@V_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@@CApplicationFrameService@@AEAA.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationFrameService::OnPositionChanged(
        CApplicationFrameService *this,
        struct IApplicationFrame *a2)
{
  struct IApplicationFrameProxy *v3; // rbx
  volatile int *v4; // rdx
  int Frame; // esi
  CImmersiveApp *v6; // rdi
  const GUID *v7; // rcx
  CApplicationManager *v8; // rcx
  __int64 (__fastcall *v9)(CApplicationManager *, struct IApplicationFrameProxy *, const struct _GUID *, void **); // rax
  int ApplicationByFrameProxyInternal; // eax
  void (*v11)(void); // rax
  CImmersiveApp *v12; // rcx
  volatile int *v13; // rdx
  __int64 (__fastcall *v14)(__int64, volatile int *); // rax
  const struct _GUID *v16; // r9
  void *v17; // [rsp+70h] [rbp+30h] BYREF
  CImmersiveApp *v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  if ( !*((_DWORD *)this + 34)
    || (*(int (__fastcall **)(struct IApplicationFrame *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v19) < 0 )
  {
    return 0LL;
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Frame = CApplicationFrameService::_FindFrameWrapper<_lambda_691d3b14a6f357c8b21f2100038d6bd9_>(
            (_QWORD *)this - 5,
            v19,
            &v18);
  v6 = v18;
  if ( Frame >= 0 )
  {
    v17 = 0LL;
    if ( InlineIsEqualGUID(&GUID_7342f6ea_5b75_4f66_8b08_e40f686d2b41, &GUID_7342f6ea_5b75_4f66_8b08_e40f686d2b41)
      || InlineIsEqualGUID(v7, &GUID_b8152923_60a9_4061_b431_0890ed863666) )
    {
      v3 = v6;
      v17 = v6;
      Frame = 0;
    }
    else
    {
      Frame = Microsoft::WRL::FtmBase::CanCastTo((CImmersiveApp *)((char *)v6 + 8), v16, &v17);
      v3 = (struct IApplicationFrameProxy *)v17;
      if ( Frame < 0 )
        goto LABEL_7;
    }
    (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v3 + 8LL))(v3);
  }
LABEL_7:
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v6,
      v4);
  if ( Frame >= 0 )
  {
    v18 = 0LL;
    v8 = (CApplicationManager *)*((_QWORD *)this + 14);
    v9 = *(__int64 (__fastcall **)(CApplicationManager *, struct IApplicationFrameProxy *, const struct _GUID *, void **))(*(_QWORD *)v8 + 48LL);
    if ( v9 == CApplicationManager::GetApplicationByFrameProxyInternal )
      ApplicationByFrameProxyInternal = CApplicationManager::GetApplicationByFrameProxyInternal(
                                          v8,
                                          v3,
                                          &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
                                          (void **)&v18);
    else
      ApplicationByFrameProxyInternal = v9(v8, v3, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, (void **)&v18);
    if ( ApplicationByFrameProxyInternal >= 0 )
    {
      v11 = *(void (**)(void))(*(_QWORD *)v18 + 488LL);
      if ( (char *)v11 == (char *)CImmersiveApp::OnFramePositionChanged )
        CImmersiveApp::OnFramePositionChanged(v18);
      else
        v11();
    }
    v12 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v3 )
  {
    v14 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v3 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v3,
        v13);
    else
      ((void (__fastcall *)(struct IApplicationFrameProxy *))v14)(v3);
  }
  return 0LL;
}
