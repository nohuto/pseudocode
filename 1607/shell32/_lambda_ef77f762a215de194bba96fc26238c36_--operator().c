/*
 * XREFs of _lambda_ef77f762a215de194bba96fc26238c36_::operator() @ 0x1802AB94C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_16648e02dc33f55ae915fb25852ec5bb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802AD470 (-Run@-$CTaskWrapper@V_lambda_16648e02dc33f55ae915fb25852ec5bb_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180192E30 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1802ABD50 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 */

__int64 __fastcall lambda_ef77f762a215de194bba96fc26238c36_::operator()(__int64 a1)
{
  StateRepoHelpers *v2; // rcx
  void **v3; // r8
  int QueryAssociationBrokerService; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  struct _GUID v12; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)&v12.Data1 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v2, &v12, v3);
  v5 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService >= 0 )
  {
    v7 = *(_QWORD *)&v12.Data1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, *(const WCHAR ***)a1);
    QueryAssociationBrokerService = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v7 + 80LL))(
                                      v7,
                                      v8[1].Reserved.Reserved1,
                                      &v11);
    v5 = QueryAssociationBrokerService;
    if ( QueryAssociationBrokerService >= 0 )
    {
      QueryAssociationBrokerService = StateRepoHelpers::AppendToProgIdArray(v11, *(_QWORD *)(a1 + 8));
      v5 = QueryAssociationBrokerService;
      if ( QueryAssociationBrokerService >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 301LL;
    }
    else
    {
      v6 = 300LL;
    }
  }
  else
  {
    v6 = 299LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)QueryAssociationBrokerService);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return v5;
}
