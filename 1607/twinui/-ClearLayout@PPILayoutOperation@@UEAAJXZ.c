/*
 * XREFs of ?ClearLayout@PPILayoutOperation@@UEAAJXZ @ 0x18052E170
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1800561C4 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PPILayoutOperation::ClearLayout(PPILayoutOperation *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LPCRITICAL_SECTION v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( this == (PPILayoutOperation *)160 )
    v2 = 0LL;
  else
    v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v7 = v2;
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2);
  v3 = CAppLayoutOperation::_VerifyAndPrepareLayout((PPILayoutOperation *)((char *)this - 144), 0LL, 0);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 90LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_9;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 14) + 248LL))(*((_QWORD *)this - 14), 7LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this - 14) + 224LL))(*((_QWORD *)this - 14), 1LL, 0LL);
  *((_DWORD *)this - 18) = 1;
  v3 = CAppLayoutOperation::_FinalizeLayout((PPILayoutOperation *)((char *)this - 144), 2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 94LL;
    goto LABEL_8;
  }
LABEL_9:
  CThreadUseDetector::~CThreadUseDetector(&v7);
  return v4;
}
