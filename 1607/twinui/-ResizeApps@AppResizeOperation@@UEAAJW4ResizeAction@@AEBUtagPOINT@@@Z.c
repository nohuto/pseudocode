/*
 * XREFs of ?ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x18052CF40
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1800561C4 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x18052C884 (-QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall AppResizeOperation::ResizeApps(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // rsi
  __int64 v7; // rcx
  int ResizeApps; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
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
  ResizeApps = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 144), 0LL, 0);
  v9 = ResizeApps;
  if ( ResizeApps < 0 )
  {
    v10 = 58LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
      (const char *)(unsigned int)ResizeApps);
    goto LABEL_11;
  }
  *(_DWORD *)(a1 - 72) = 1;
  ResizeApps = AppResizeOperation::QueryResizeApps(v3, a2, a3);
  v9 = ResizeApps;
  if ( ResizeApps < 0 )
  {
    v10 = 60LL;
    goto LABEL_10;
  }
  ResizeApps = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 - 144), 0);
  v9 = ResizeApps;
  if ( ResizeApps < 0 )
  {
    v10 = 61LL;
    goto LABEL_10;
  }
LABEL_11:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v12);
  return v9;
}
