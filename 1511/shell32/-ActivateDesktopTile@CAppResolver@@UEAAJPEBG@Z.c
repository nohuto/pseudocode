/*
 * XREFs of ?ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z @ 0x1800078E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueueTask@V_lambda_7b3acc469079b583c1563cb4b0560147_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_7b3acc469079b583c1563cb4b0560147_@@@Z @ 0x180007E90 (--$QueueTask@V_lambda_7b3acc469079b583c1563cb4b0560147_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x180007F80 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180007FE4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C45E0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800F5AA0 (-GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::ActivateDesktopTile(CAppResolver *this, const unsigned __int16 *a2)
{
  int ShortcutForAppID; // eax
  int v5; // ebx
  int v6; // eax
  DWORD CurrentThreadId; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItem *v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
  ShortcutForAppID = CAppResolver::GetShortcutForAppID((CAppResolver *)((char *)this - 8), a2, &v14);
  v5 = ShortcutForAppID;
  if ( ShortcutForAppID < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x647,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)ShortcutForAppID,
      v13);
    goto LABEL_5;
  }
  v15 = 0LL;
  v6 = CMarshaledInterface::Marshal(&v15, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v14, 2LL);
  v5 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 1609LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)v11,
      v13);
    goto LABEL_4;
  }
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&v13, (const struct CMarshaledInterface *)&v15);
  CurrentThreadId = GetCurrentThreadId();
  v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_7b3acc469079b583c1563cb4b0560147_>(
         v9,
         v8,
         CurrentThreadId,
         &v13);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v13);
  if ( v5 < 0 )
  {
    v11 = (unsigned int)v5;
    v12 = 1626LL;
    goto LABEL_9;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v15);
LABEL_5:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
  return (unsigned int)v5;
}
