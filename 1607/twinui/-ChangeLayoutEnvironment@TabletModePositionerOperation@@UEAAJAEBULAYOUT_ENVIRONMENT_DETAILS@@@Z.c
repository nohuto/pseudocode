/*
 * XREFs of ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18052D590
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1800561C4 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1805AE900 (-_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::ChangeLayoutEnvironment(
        TabletModePositionerOperation *this,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  unsigned int v2; // edi
  char *v5; // rcx
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  char v10; // r15
  int v12[2]; // [rsp+20h] [rbp-68h] BYREF
  int v13; // [rsp+28h] [rbp-60h]
  _DWORD v14[10]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = 0;
  if ( this == (TabletModePositionerOperation *)160 )
    v5 = 0LL;
  else
    v5 = (char *)this + 16;
  *(_QWORD *)v12 = v5;
  v13 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5);
  v6 = CAppLayoutOperation::_VerifyAndPrepareLayout((TabletModePositionerOperation *)((char *)this - 144), 0LL, 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 236LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)v8);
    v2 = v7;
    goto LABEL_15;
  }
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this - 15) + 24LL))(*((_QWORD *)this - 15), v14);
  v10 = 0;
  if ( *((_DWORD *)a2 + 2) - *(_DWORD *)a2 == v14[2] - v14[0]
    && *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1) == v14[3] - v14[1]
    && *((_DWORD *)a2 + 4) == v14[4] )
  {
    (*(void (__fastcall **)(_QWORD, const struct LAYOUT_ENVIRONMENT_DETAILS *))(**((_QWORD **)this - 14) + 200LL))(
      *((_QWORD *)this - 14),
      a2);
  }
  else
  {
    v10 = 2;
    v7 = CAppLayoutOperation::_HandleNormalLayoutEnvChange((TabletModePositionerOperation *)((char *)this - 144), a2);
    if ( v7 < 0 )
    {
LABEL_13:
      v8 = (unsigned int)v7;
      v9 = 241LL;
      goto LABEL_14;
    }
  }
  v7 = CAppLayoutOperation::_FinalizeLayout((TabletModePositionerOperation *)((char *)this - 144), v10);
  if ( v7 < 0 )
    goto LABEL_13;
  *((_DWORD *)this - 18) = 33;
LABEL_15:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v12);
  return v2;
}
