/*
 * XREFs of _lambda_d9a11c68f357fbfd5af065326338724a_::operator() @ 0x1801F5350
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_feed92cb1fb815158ea11b146e7066d0___::Run @ 0x1801F7390 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_feed92cb1fb815158ea11b146e7066d0___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F6350 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18037248C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall lambda_d9a11c68f357fbfd5af065326338724a_::operator()(__int64 a1)
{
  StateRepoHelpers *v2; // rcx
  void **v3; // r8
  int QueryAssociationBrokerService; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rax
  _BYTE v11[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-38h] BYREF
  struct _GUID v13; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *(_QWORD *)&v13.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v2, &v13, v3);
  v5 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService < 0 )
  {
    v6 = 227LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)QueryAssociationBrokerService);
    goto LABEL_9;
  }
  v7 = *(_QWORD *)&v13.Data1;
  v8 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v11, *(_QWORD *)(a1 + 8)) + 24);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v12, *(_QWORD *)a1);
  QueryAssociationBrokerService = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 64LL))(
                                    v7,
                                    *(_QWORD *)(v9 + 24),
                                    v8,
                                    **(_QWORD **)(a1 + 16));
  v5 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService < 0 )
  {
    v6 = 231LL;
    goto LABEL_5;
  }
  if ( ***(_QWORD ***)(a1 + 16) )
    v5 = 0;
  else
    v5 = -2147023741;
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return v5;
}
