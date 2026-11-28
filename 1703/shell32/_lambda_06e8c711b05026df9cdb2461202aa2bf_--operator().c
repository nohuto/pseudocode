/*
 * XREFs of _lambda_06e8c711b05026df9cdb2461202aa2bf_::operator() @ 0x180103A58
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0c049b67b08204997431983f494014a1___::Run @ 0x180103A20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0c049b67b08204997431983f494014a1___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180103B30 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180103BB0 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_06e8c711b05026df9cdb2461202aa2bf_::operator()(__int64 a1)
{
  StateRepoHelpers *v2; // rcx
  void **v3; // r8
  int QueryAssociationBrokerService; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v10; // rdx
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
    v10 = 197LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)QueryAssociationBrokerService);
    goto LABEL_5;
  }
  v6 = *(_QWORD *)&v13.Data1;
  v7 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v11, *(_QWORD *)(a1 + 8)) + 24);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v12, *(_QWORD *)a1);
  QueryAssociationBrokerService = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v6 + 64LL))(
                                    v6,
                                    *(_QWORD *)(v8 + 24),
                                    v7,
                                    **(_QWORD **)(a1 + 16));
  v5 = QueryAssociationBrokerService;
  if ( QueryAssociationBrokerService < 0 )
  {
    v10 = 201LL;
    goto LABEL_9;
  }
  if ( ***(_QWORD ***)(a1 + 16) )
    v5 = 0;
  else
    v5 = -2147023741;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return v5;
}
