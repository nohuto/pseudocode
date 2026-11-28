/*
 * XREFs of ?GetPosition@TabletModePositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18005A2C0
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x1800E74C0 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 *     ?Invoke@?$ShellPositionerCallback@V_lambda_fac7afde47725998be053a309dc97ed4_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x1800EA9D0 (-Invoke@-$ShellPositionerCallback@V_lambda_fac7afde47725998be053a309dc97ed4_@@@ShellPositionerHe.c)
 *     _lambda_df1e69b06d7aecad624f38b6747681e2_::operator() @ 0x18012DA70 (_lambda_df1e69b06d7aecad624f38b6747681e2_--operator().c)
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@@Z @ 0x18003AD68 (--$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationViewArrangePos.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ECCC0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U-$I.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012EDBC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::GetPosition(
        TabletModePositioner *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD, const struct _GUID *, void **); // rax
  int Interface; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND v15; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, const struct _GUID *, void **); // [rsp+48h] [rbp+20h] BYREF

  v15 = a2;
  *a4 = 0LL;
  v16 = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePositionSnapshot,IApplicationViewArrangePosition,HWND__ * &>(
         (__int64)&v16,
         (__int64)&v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 458LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)v11,
      v13);
    goto LABEL_6;
  }
  v8 = **v16;
  if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v16,
                  a3,
                  a4);
  else
    Interface = v8(v16, a3, a4);
  v7 = Interface;
  if ( Interface < 0 )
  {
    v11 = (unsigned int)Interface;
    v12 = 459LL;
    goto LABEL_10;
  }
  v7 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v16);
  return v7;
}
