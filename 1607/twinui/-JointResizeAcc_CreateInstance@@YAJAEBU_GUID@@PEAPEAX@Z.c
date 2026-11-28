/*
 * XREFs of ?JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180191068
 * Callers:
 *     ?RuntimeClassInitialize@JointResize@@QEAAJXZ @ 0x180100FAC (-RuntimeClassInitialize@JointResize@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VJointResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVJointResizeAcc@@@Z @ 0x1801910F8 (--$MakeAndInitialize@VJointResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVJointResizeAcc@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ @ 0x180191460 (-InternalRelease@-$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIRawElementProviderSimple@@U?$InterfaceList@UIDragProvider@@U?$InterfaceList@UIJointResizeAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801914B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIRawElementProviderSimple@@U-$InterfaceList@UID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResizeAcc_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD, GUID *, void **); // rax
  int Interface; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, GUID *, void **); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<JointResizeAcc>::InternalRelease(&v11);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<JointResizeAcc,JointResizeAcc>(&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 250LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp",
      (const char *)v8);
    goto LABEL_5;
  }
  v5 = **v11;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IJointResizeAcc,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IJointResizeAcc,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v11,
                  &GUID_487f09a7_6896_4cfb_839e_955a7e60713a,
                  a2);
  else
    Interface = v5(v11, &GUID_487f09a7_6896_4cfb_839e_955a7e60713a, a2);
  v4 = Interface;
  if ( Interface < 0 )
  {
    v8 = (unsigned int)Interface;
    v9 = 251LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<JointResizeAcc>::InternalRelease(&v11);
  return v4;
}
