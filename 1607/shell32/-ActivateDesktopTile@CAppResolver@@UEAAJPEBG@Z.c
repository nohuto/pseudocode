/*
 * XREFs of ?ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z @ 0x180013330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800EFB30 (-GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D084 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18011D4B4 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@Z @ 0x1805671BC (--$QueueTask@V_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_0670e5d5464b9bb62f17bf18729a15c2_::__lambda_0670e5d5464b9bb62f17bf18729a15c2_ @ 0x18056723C (_lambda_0670e5d5464b9bb62f17bf18729a15c2_--__lambda_0670e5d5464b9bb62f17bf18729a15c2_.c)
 */

__int64 __fastcall CAppResolver::ActivateDesktopTile(CAppResolver *this, const unsigned __int16 *a2)
{
  int ShortcutForAppID; // eax
  int v5; // ebx
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  DWORD CurrentThreadId; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItem *v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  ShortcutForAppID = CAppResolver::GetShortcutForAppID((CAppResolver *)((char *)this - 8), a2, &v14);
  v5 = ShortcutForAppID;
  if ( ShortcutForAppID >= 0 )
  {
    v15 = 0LL;
    v6 = CMarshaledInterface::Marshal(&v15, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v14, 2LL);
    v5 = v6;
    if ( v6 >= 0 )
    {
      CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&v13, (const struct CMarshaledInterface *)&v15);
      CurrentThreadId = GetCurrentThreadId();
      v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_0670e5d5464b9bb62f17bf18729a15c2_>(
             v11,
             v10,
             CurrentThreadId,
             &v13);
      lambda_0670e5d5464b9bb62f17bf18729a15c2_::__lambda_0670e5d5464b9bb62f17bf18729a15c2_(&v13);
      if ( v5 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v15);
        goto LABEL_9;
      }
      v7 = (unsigned int)v5;
      v8 = 1432LL;
    }
    else
    {
      v7 = (unsigned int)v6;
      v8 = 1393LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)v7,
      v13);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56F,
    (unsigned int)"shell\\shell32\\appresolver.cpp",
    (const char *)(unsigned int)ShortcutForAppID,
    v13);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v5;
}
