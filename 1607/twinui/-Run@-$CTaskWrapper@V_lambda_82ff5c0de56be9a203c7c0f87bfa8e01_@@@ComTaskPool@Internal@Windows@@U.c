/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_82ff5c0de56be9a203c7c0f87bfa8e01_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180006EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_82ff5c0de56be9a203c7c0f87bfa8e01_>::Run(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  int v5; // ebx
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 24);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v9);
  v4 = (**v3)(v3, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, &v9);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      (const char *)(unsigned int)v4,
      v7);
  else
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 40LL))(v1, v9);
  result = Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v9);
  if ( v5 < 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) + 24LL))(
             *(_QWORD *)(a1 + 24) + 24LL,
             (unsigned int)v5);
  return result;
}
