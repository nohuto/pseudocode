/*
 * XREFs of ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180192E30
 * Callers:
 *     _lambda_e805a12b0e2022e2d1d08a67b43a1ef6_::operator() @ 0x180192D00 (_lambda_e805a12b0e2022e2d1d08a67b43a1ef6_--operator().c)
 *     _lambda_2e02a5043d06bbf7141ceaa7eed7a03d_::operator() @ 0x1802AB788 (_lambda_2e02a5043d06bbf7141ceaa7eed7a03d_--operator().c)
 *     _lambda_ef77f762a215de194bba96fc26238c36_::operator() @ 0x1802AB94C (_lambda_ef77f762a215de194bba96fc26238c36_--operator().c)
 *     _lambda_30e4155c51d4e76ada2ff28117e392f6_::operator() @ 0x18044E024 (_lambda_30e4155c51d4e76ada2ff28117e392f6_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
    v7 = 229LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v4);
    goto LABEL_4;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, const struct _GUID *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         &SID_QueryAssociationBroker,
         &GUID_52c886f0_971f_44e9_a4f7_7e8d5f5c697c,
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 230LL;
    goto LABEL_7;
  }
  v5 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v5;
}
