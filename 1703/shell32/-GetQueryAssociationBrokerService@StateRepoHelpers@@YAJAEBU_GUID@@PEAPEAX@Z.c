/*
 * XREFs of ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180103BB0
 * Callers:
 *     _lambda_06e8c711b05026df9cdb2461202aa2bf_::operator() @ 0x180103A58 (_lambda_06e8c711b05026df9cdb2461202aa2bf_--operator().c)
 *     _lambda_ab6298178eee1fb6acc9530428149aff_::operator() @ 0x1801F4338 (_lambda_ab6298178eee1fb6acc9530428149aff_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StateRepoHelpers::GetQueryAssociationBrokerService(
        StateRepoHelpers *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)&a2->Data1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_3480a401_bde9_4407_bc02_798a866ac051,
         0LL,
         0x404u,
         &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
         &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 30LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v4);
    goto LABEL_4;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, const struct _GUID *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         &SID_QueryAssociationBroker,
         &GUID_267265c8_eb6e_409d_b104_e6451ee39433,
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 31LL;
    goto LABEL_7;
  }
  v5 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v5;
}
