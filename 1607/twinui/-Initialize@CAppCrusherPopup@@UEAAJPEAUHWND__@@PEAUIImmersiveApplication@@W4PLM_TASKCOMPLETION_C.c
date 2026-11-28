/*
 * XREFs of ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x180287EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVCAppCrusherPopup@@P85@EAAJPEAUIPopupWindow@@@Z@Z@AEAPEAV5@AEAP85@EAAJ1@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVCAppCrusherPopup@@P85@EAAJPEAUIPopupWindow@@@Z@Z@@12@AEAPEAVCAppCrusherPopup@@AEAP84@EAAJPEAUIPopupWindow@@@Z@Z @ 0x180287BC0 (--$Make@UComObject@-1---$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL.c)
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180288484 (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1802886F0 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::Initialize(__int64 a1, __int64 a2, __int64 a3, int a4, LONG *a5)
{
  HRESULT Instance; // edi
  LPVOID v10; // rbx
  struct IPopupWindow *v11; // rdi
  __int64 *UComObject__1____Callback_UIPopupEventHandler__VCAppCrusherPopup__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VCAppCrusherPopup__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow___Z_Z; // rax
  volatile int *v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rcx
  struct IPopupWindow *v17; // [rsp+30h] [rbp-41h] BYREF
  __int64 v18; // [rsp+38h] [rbp-39h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-31h] BYREF
  HWND hWnd[2]; // [rsp+50h] [rbp-21h] BYREF
  __int128 v21; // [rsp+60h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-1h] BYREF

  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)(a1 + 24), a3);
  ppv[0] = 0LL;
  *(_DWORD *)(a1 + 32) = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, ppv);
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], 16LL);
    Rect.left = *a5;
    Rect.top = a5[1];
    Rect.right = a5[2];
    Rect.bottom = a5[3];
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&Rect) )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a3 + 24LL))(
             a3,
             0LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v18) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v18 + 32LL))(v18, hWnd) >= 0
        && GetWindowRect(hWnd[0], &Rect) )
      {
        Rect.left += (Rect.right - Rect.left) / 2;
        Rect.right = Rect.left + 1;
        Rect.top += (Rect.bottom - Rect.top) / 2;
        Rect.bottom = Rect.top + 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    v17 = 0LL;
    v10 = ppv[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, tagRECT *, __int64, struct IPopupWindow **))(*(_QWORD *)v10 + 48LL))(
                 v10,
                 a2,
                 &Rect,
                 1LL,
                 &v17);
    if ( Instance >= 0 )
    {
      Instance = CAppCrusherPopup::_SetDUIContent((CAppCrusherPopup *)(a1 - 16), v17);
      if ( Instance >= 0 )
      {
        Instance = CAppCrusherPopup::_SetPopupCommands((CAppCrusherPopup *)(a1 - 16), v17);
        if ( Instance >= 0 )
        {
          LODWORD(hWnd[1]) = 0;
          v11 = v17;
          hWnd[0] = (HWND)CAppCrusherPopup::OnDismiss;
          v21 = *(_OWORD *)hWnd;
          hWnd[0] = (HWND)(a1 - 16);
          UComObject__1____Callback_UIPopupEventHandler__VCAppCrusherPopup__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VCAppCrusherPopup__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow___Z_Z = ___Make_UComObject__1____Callback_UIPopupEventHandler__VCAppCrusherPopup__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VCAppCrusherPopup__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow___Z_Z(&v18, (__int64 *)hWnd, &v21);
          v14 = *UComObject__1____Callback_UIPopupEventHandler__VCAppCrusherPopup__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VCAppCrusherPopup__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow___Z_Z;
          *UComObject__1____Callback_UIPopupEventHandler__VCAppCrusherPopup__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VCAppCrusherPopup__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow___Z_Z = 0LL;
          v15 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              v15,
              v13);
          }
          Instance = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v11 + 168LL))(v11, v14);
          if ( v14 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          if ( Instance >= 0 )
            Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)(a1 + 16), (__int64 *)&v17);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
