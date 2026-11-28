/*
 * XREFs of ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x180352200
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x180352614 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1803521BC (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

__int64 __fastcall EnterpriseChromeManager::EnsureEventHooks(EnterpriseChromeManager *this)
{
  int v2; // edi
  DWORD *v3; // rsi
  HWINEVENTHOOK *v4; // rbx
  HWINEVENTHOOK v5; // rax
  char v6; // al
  unsigned int v7; // ebx
  EnterpriseChromeManager *v9; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  EnterpriseChromeManager *v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = this;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v9, &v12);
  v2 = 0;
  v3 = (DWORD *)&unk_1806B38D0;
  v4 = (HWINEVENTHOOK *)((char *)this + 312);
  while ( 1 )
  {
    if ( !*v4 )
    {
      v5 = SetWinEventHook(*v3, *v3, 0LL, g_winEventProc, 0, 0, 1u);
      *v4 = v5;
      if ( !v5 )
        break;
    }
    ++v2;
    ++v4;
    ++v3;
    if ( (unsigned __int64)v2 >= 3 )
    {
      v6 = 0;
      v7 = 0;
      goto LABEL_6;
    }
  }
  v7 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10D,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    (const char *)0x8007000ELL);
  v6 = v10;
LABEL_6:
  if ( v6 )
    EnterpriseChromeManager::DestroyEventHooks(v9);
  return v7;
}
