/*
 * XREFs of ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x180020E30
 * Callers:
 *     <none>
 * Callees:
 *     ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x18002103C (-QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1800561C4 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x18005D72C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 */

__int64 __fastcall AppSwitchOperation::SwitchToApp(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v7; // rcx
  int SwitchToApp; // eax
  unsigned int v9; // edi
  __int64 v11; // rdx
  int v12[2]; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a1 - 160;
  if ( a1 == 160 )
    v7 = 0LL;
  else
    v7 = a1 + 16;
  *(_QWORD *)v12 = v7;
  v13 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v7);
  SwitchToApp = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 144), 0LL, 0);
  v9 = SwitchToApp;
  if ( SwitchToApp < 0 )
  {
    v11 = 70LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      (const char *)(unsigned int)SwitchToApp,
      v12[0]);
    goto LABEL_14;
  }
  SwitchToApp = AppSwitchOperation::QuerySwitchToApp(v3, a2, a3);
  v9 = SwitchToApp;
  if ( SwitchToApp < 0 )
  {
    v11 = 73LL;
    goto LABEL_19;
  }
  *(_DWORD *)(a1 - 72) = 1;
  if ( (a3 & 1) == 0 )
    *(_DWORD *)(a1 - 72) |= 2u;
  if ( (a3 & 2) == 0 )
  {
    *(_DWORD *)(a1 - 72) |= 0x10000u;
    if ( (a3 & 8) != 0 )
      *(_DWORD *)(a1 - 72) |= 0x400000u;
    if ( (a3 & 0x10) != 0 )
      *(_DWORD *)(a1 - 72) |= 0x2000000u;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(a1 - 88, a2);
  SwitchToApp = CAppLayoutOperation::_FinalizeLayout(a1 - 144, 4LL);
  v9 = SwitchToApp;
  if ( SwitchToApp < 0 )
  {
    v11 = 101LL;
    goto LABEL_19;
  }
  v9 = 0;
LABEL_14:
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)v12);
  return v9;
}
