/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_8c513f2ebbde152a78c0b1b37a94f21b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180190170
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801901FC (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180190250 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1801A0EB0 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_06e7d68f5ae419c8d87d5b1f4f0d6503_@@@details@wil@@QEAA@XZ @ 0x180276570 (--1-$ScopeExitFn@V_lambda_06e7d68f5ae419c8d87d5b1f4f0d6503_@@@details@wil@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8c513f2ebbde152a78c0b1b37a94f21b_>::Run(
        __int64 a1)
{
  struct IUnknown *v1; // rbx
  __int64 v2; // r9
  int v3; // eax
  int v4[2]; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE hHandle; // [rsp+40h] [rbp+8h] BYREF
  HANDLE EventW; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(struct IUnknown **)(a1 + 16);
  *(_QWORD *)v4 = v1;
  v5 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"ShellStartReadyEvent");
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    &hHandle,
    &EventW);
  if ( (((unsigned __int64)hHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    WaitForSingleObject(hHandle, 0x7530u);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hHandle);
    v3 = ExperienceManagerUtils::PostToUIThread(0LL, v1, (void *)5, v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFB,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v3);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)0x80010120LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hHandle);
    wil::details::ScopeExitFn<_lambda_06e7d68f5ae419c8d87d5b1f4f0d6503_>::~ScopeExitFn<_lambda_06e7d68f5ae419c8d87d5b1f4f0d6503_>(v4);
  }
}
