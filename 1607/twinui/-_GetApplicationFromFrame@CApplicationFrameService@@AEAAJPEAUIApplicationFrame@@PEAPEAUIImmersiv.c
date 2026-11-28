/*
 * XREFs of ?_GetApplicationFromFrame@CApplicationFrameService@@AEAAJPEAUIApplicationFrame@@PEAPEAUIImmersiveApplication@@@Z @ 0x180104870
 * Callers:
 *     ?OnCommand@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z @ 0x180104C20 (-OnCommand@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_GUID@@PEAPEAX@Z @ 0x18007C9E0 (-GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_G.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIApplicationFrameProxy@@UIApplicationFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180095A20 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIApplicationFrameProxy@@UIApplicati.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_FindFrameWrapper@V_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@@CApplicationFrameService@@AEAAJV_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@PEAPEAVCApplicationFrameWrapper@@@Z @ 0x180104594 (--$_FindFrameWrapper@V_lambda_691d3b14a6f357c8b21f2100038d6bd9_@@@CApplicationFrameService@@AEAA.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationFrameService::_GetApplicationFromFrame(
        CApplicationFrameService *this,
        struct IApplicationFrame *a2,
        struct IImmersiveApplication **a3)
{
  int Frame; // esi
  struct IApplicationFrameProxy *v6; // rbx
  volatile int *v7; // rdx
  __int64 v8; // rdi
  const GUID *v9; // rcx
  CApplicationManager *v10; // rcx
  __int64 (__fastcall *v11)(CApplicationManager *, struct IApplicationFrameProxy *, const struct _GUID *, void **); // rax
  int ApplicationByFrameProxyInternal; // eax
  volatile int *v13; // rdx
  __int64 (__fastcall *v14)(__int64, volatile int *); // rax
  const struct _GUID *v16; // r9
  void *v17; // [rsp+78h] [rbp+38h] BYREF
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  Frame = (*(__int64 (__fastcall **)(struct IApplicationFrame *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v19);
  if ( Frame < 0 )
    return (unsigned int)Frame;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v6 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Frame = CApplicationFrameService::_FindFrameWrapper<_lambda_691d3b14a6f357c8b21f2100038d6bd9_>(this, v19, &v18);
  v8 = v18;
  if ( Frame >= 0 )
  {
    v17 = 0LL;
    if ( InlineIsEqualGUID(&GUID_7342f6ea_5b75_4f66_8b08_e40f686d2b41, &GUID_7342f6ea_5b75_4f66_8b08_e40f686d2b41)
      || InlineIsEqualGUID(v9, &GUID_b8152923_60a9_4061_b431_0890ed863666) )
    {
      v6 = (struct IApplicationFrameProxy *)v8;
      v17 = (void *)v8;
      Frame = 0;
    }
    else
    {
      Frame = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v8 + 8), v16, &v17);
      v6 = (struct IApplicationFrameProxy *)v17;
      if ( Frame < 0 )
        goto LABEL_6;
    }
    (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v6 + 8LL))(v6);
  }
LABEL_6:
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v8,
      v7);
  if ( Frame >= 0 )
  {
    v10 = (CApplicationManager *)*((_QWORD *)this + 19);
    v11 = *(__int64 (__fastcall **)(CApplicationManager *, struct IApplicationFrameProxy *, const struct _GUID *, void **))(*(_QWORD *)v10 + 48LL);
    if ( v11 == CApplicationManager::GetApplicationByFrameProxyInternal )
      ApplicationByFrameProxyInternal = CApplicationManager::GetApplicationByFrameProxyInternal(
                                          v10,
                                          v6,
                                          &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                                          (void **)a3);
    else
      ApplicationByFrameProxyInternal = v11(v10, v6, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)a3);
    Frame = ApplicationByFrameProxyInternal;
  }
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v6 )
  {
    v14 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v6 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v6,
        v13);
    else
      ((void (__fastcall *)(struct IApplicationFrameProxy *))v14)(v6);
  }
  return (unsigned int)Frame;
}
