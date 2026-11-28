/*
 * XREFs of ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18048B51C
 * Callers:
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x18048B7BC (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015A7E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupCommandHandler@@VCWakeUI@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCWakeUI@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@AEAPEAV5@AEAP85@EAAJ12@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupCommandHandler@@VCWakeUI@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCWakeUI@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@@12@AEAPEAVCWakeUI@@AEAP84@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z @ 0x18048A484 (--$Make@UComObject@-1---$Callback@UIPopupCommandHandler@@VCWakeUI@@PEAUIPopupWindow@@PEAUIPopupC.c)
 *     ??$Make@VCWakeUIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUIPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x18048A570 (--$Make@VCWakeUIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 */

__int64 __fastcall CWakeUI::_CreateCommand(CWakeUI *this, int a2, struct IPopupCommand **a3)
{
  unsigned int v3; // esi
  __int128 v4; // xmm0
  volatile signed __int32 **UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCWakeUI__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rcx
  struct IPopupCommand **v9; // rax
  struct IPopupCommand *v10; // r14
  __int64 v11; // r15
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-38h] BYREF
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  struct IPopupCommand *v17; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  LODWORD(v17) = a2;
  DWORD2(v16) = 0;
  *(_QWORD *)&v16 = CWakeUI::OnDismissEvent;
  v4 = v16;
  *(_QWORD *)&v16 = this;
  *a3 = 0LL;
  v15 = v4;
  UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCWakeUI__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z = ___Make_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCWakeUI__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z(&v14, (__int64 *)&v16, &v15);
  v7 = *UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCWakeUI__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z;
  *UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCWakeUI__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z = 0LL;
  v8 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
  }
  *(_QWORD *)&v16 = v7;
  v9 = (struct IPopupCommand **)Microsoft::WRL::Details::Make<CWakeUIPopupCommand,unsigned int &,IPopupCommandHandler *>(
                                  &v13,
                                  (int *)&v17,
                                  (__int64 *)&v16);
  v10 = *v9;
  *v9 = 0LL;
  v11 = v13;
  v17 = v10;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v7 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v10 )
  {
    v17 = 0LL;
    *a3 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
  return v3;
}
