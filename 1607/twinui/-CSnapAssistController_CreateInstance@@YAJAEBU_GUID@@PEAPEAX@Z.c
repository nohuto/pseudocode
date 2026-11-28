/*
 * XREFs of ?CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180068D78
 * Callers:
 *     ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x18010209C (-RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCSnapAssistController@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistController@@@Z @ 0x180068E04 (--$MakeAndInitialize@VCSnapAssistController@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistCon.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800690A8 (-InternalRelease@-$ComPtr@VCSnapAssistController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800692B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Mic.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistController_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD, GUID *, void **); // rax
  int Interface; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v12)(_QWORD, GUID *, void **); // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<CSnapAssistController>::InternalRelease(&v12);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistController,CSnapAssistController>(&v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 395LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)v8,
      v10);
    goto LABEL_5;
  }
  v5 = **v12;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v12,
                  &GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33,
                  a2);
  else
    Interface = v5(v12, &GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33, a2);
  v4 = Interface;
  if ( Interface < 0 )
  {
    v8 = (unsigned int)Interface;
    v9 = 396LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<CSnapAssistController>::InternalRelease(&v12);
  return v4;
}
