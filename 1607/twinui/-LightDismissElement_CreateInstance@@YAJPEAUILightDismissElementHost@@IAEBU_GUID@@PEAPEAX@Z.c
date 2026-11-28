/*
 * XREFs of ?LightDismissElement_CreateInstance@@YAJPEAUILightDismissElementHost@@IAEBU_GUID@@PEAPEAX@Z @ 0x18013B8D8
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x18013FB70 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVLightDismissElement@@AEAPEAUILightDismissElementHost@@AEAI@Z @ 0x18013B97C (--$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D1D8 (-InternalRelease@-$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013D290 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LightDismissElement_CreateInstance(
        struct ILightDismissElementHost *a1,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // eax
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD, GUID *, void **); // rax
  int Interface; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct ILightDismissElementHost *v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, void **); // [rsp+50h] [rbp+18h] BYREF

  v15 = a1;
  *a4 = 0LL;
  v16 = 0LL;
  v13[0] = 13040;
  Microsoft::WRL::ComPtr<LightDismissElement>::InternalRelease(&v16);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<LightDismissElement,LightDismissElement,ILightDismissElementHost * &,unsigned int &>(
         &v16,
         &v15,
         v13);
  v7 = v5;
  if ( v5 < 0 )
  {
    v11 = (unsigned int)v5;
    v12 = 80LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\lightdismisselement.cpp",
      (const char *)v11);
    goto LABEL_5;
  }
  v8 = **v16;
  if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v16,
                  &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                  a4,
                  v6);
  else
    Interface = v8(v16, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, a4);
  v7 = Interface;
  if ( Interface < 0 )
  {
    v11 = (unsigned int)Interface;
    v12 = 81LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<LightDismissElement>::InternalRelease(&v16);
  return v7;
}
