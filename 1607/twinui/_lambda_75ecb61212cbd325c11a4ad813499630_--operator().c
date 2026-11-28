/*
 * XREFs of _lambda_75ecb61212cbd325c11a4ad813499630_::operator() @ 0x18012FB14
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c375c8f4cb799a2f5bee00a6619de85c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18012FAA0 (-Run@-$CTaskWrapper@V_lambda_c375c8f4cb799a2f5bee00a6619de85c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetWindowShowState@CPrivilegedTabletModeOperations@@EEAAJPEAUHWND__@@KKPEAUtagRECT@@@Z @ 0x1800616A0 (-SetWindowShowState@CPrivilegedTabletModeOperations@@EEAAJPEAUHWND__@@KKPEAUtagRECT@@@Z.c)
 *     ?SetPosition@CApplicationFrameWrapper@@UEAAJPEAUIApplicationViewPosition@@@Z @ 0x1800BDD80 (-SetPosition@CApplicationFrameWrapper@@UEAAJPEAUIApplicationViewPosition@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ECCC0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U-$I.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012EDBC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FEA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_75ecb61212cbd325c11a4ad813499630_::operator()(__int64 a1)
{
  char v2; // di
  char v3; // bl
  __int64 (__fastcall ***v4)(__int64, const GUID *, __int64 *); // rcx
  __int64 (__fastcall *v5)(__int64, const GUID *, __int64 *); // rax
  int v6; // eax
  CApplicationFrameWrapper *v7; // rcx
  __int64 (__fastcall *v8)(CApplicationFrameWrapper *, struct IApplicationViewPosition *); // rax
  struct IApplicationViewPosition *v9; // rdx
  BOOL v11; // eax
  struct tagRECT *p_rc; // r8
  CPrivilegedTabletModeOperations *Ptr; // rcx
  HWND v14; // rdx
  __int64 (__fastcall *v15)(CPrivilegedTabletModeOperations *, HWND, unsigned int, unsigned int, struct tagRECT *); // rax
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+3Ch] [rbp-34h] BYREF
  int v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  RECT rc; // [rsp+50h] [rbp-20h] BYREF

  v20 = -2LL;
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  v19 = 0;
  v17 = 0;
  v2 = 0;
  v3 = 0;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v16);
  v4 = *(__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))a1;
  v5 = ***(__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))a1;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v6 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           v4,
           &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
           &v16);
  }
  else if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v6 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           (__int64)v4,
           &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
           &v16);
  }
  else
  {
    v6 = v5((__int64)v4, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v16);
  }
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 32LL))(v16, &v18);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 48LL))(v16, &v17);
    if ( v18 == 4 )
    {
      v2 = 1;
      v3 = 0;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 40LL))(v16, &v19);
    }
    else
    {
      v2 = 0;
      if ( v18 != 3 || (v17 & 1) == 0 )
      {
        v3 = 0;
        goto LABEL_8;
      }
      v3 = 1;
    }
    (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v16 + 24LL))(v16, &rc);
  }
LABEL_8:
  if ( (v17 & 1) == 0 )
  {
    v7 = *(CApplicationFrameWrapper **)(*(_QWORD *)(a1 + 8) + 72LL);
    v8 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *, struct IApplicationViewPosition *))(*(_QWORD *)v7 + 32LL);
    v9 = *(struct IApplicationViewPosition **)a1;
    if ( v8 == CApplicationFrameWrapper::SetPosition )
      CApplicationFrameWrapper::SetPosition(v7, v9);
    else
      v8(v7, v9);
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(PVOID, _QWORD, RECT *, _QWORD, int))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[17].Ptr
                                                               + 24LL))(
      CApplicationManagerUtility::g_pIAMGlobals[17].Ptr,
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL),
      &rc,
      0LL,
      v19);
  }
  else if ( v3 )
  {
    v11 = IsRectEmpty(&rc);
    p_rc = &rc;
    if ( v11 )
      p_rc = 0LL;
    Ptr = (CPrivilegedTabletModeOperations *)CApplicationManagerUtility::g_pIAMGlobals[18].Ptr;
    v14 = *(HWND *)(*(_QWORD *)(a1 + 8) + 80LL);
    v15 = *(__int64 (__fastcall **)(CPrivilegedTabletModeOperations *, HWND, unsigned int, unsigned int, struct tagRECT *))(*(_QWORD *)Ptr + 32LL);
    if ( v15 == CPrivilegedTabletModeOperations::SetWindowShowState )
      CPrivilegedTabletModeOperations::SetWindowShowState(Ptr, v14, 5u, 0, p_rc);
    else
      v15(Ptr, v14, 5u, 0, p_rc);
  }
  return Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v16);
}
