/*
 * XREFs of _lambda_e805a12b0e2022e2d1d08a67b43a1ef6_::operator() @ 0x180192D00
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c4e5d7540a7938a820f41567a5361e96_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180192CC0 (-Run@-$CTaskWrapper@V_lambda_c4e5d7540a7938a820f41567a5361e96_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180192E30 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_e805a12b0e2022e2d1d08a67b43a1ef6_::operator()(__int64 a1)
{
  StateRepoHelpers *v2; // rcx
  void **v3; // r8
  int QueryAssociationBrokerService; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  _BYTE v13[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-38h] BYREF
  struct _GUID v15; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *(_QWORD *)&v15.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v2, &v15, v3);
  v5 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService < 0 )
  {
    v10 = (unsigned int)QueryAssociationBrokerService;
    v11 = 377LL;
  }
  else
  {
    v6 = *(_QWORD *)&v15.Data1;
    v7 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v13, *(_QWORD *)(a1 + 8)) + 24);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v14, *(_QWORD *)a1);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v6 + 64LL))(
           v6,
           *(_QWORD *)(v8 + 24),
           v7,
           **(_QWORD **)(a1 + 16));
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( ***(_QWORD ***)(a1 + 16) )
      {
        v5 = 0;
        goto LABEL_5;
      }
      v5 = -2147023741;
      v11 = 382LL;
      v10 = 2147943555LL;
    }
    else
    {
      v10 = (unsigned int)v9;
      v11 = 381LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)v10);
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return v5;
}
