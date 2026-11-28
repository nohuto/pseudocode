/*
 * XREFs of ?GetSpecialAppTransitionInfo@CAppTransitionManager@@UEAAJPEAUIApplicationView@@PEAW4AppTransitionTargetSpecialFlags@@@Z @ 0x18001EF60
 * Callers:
 *     ?_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA?AW4AppTransitionTargetSpecialFlags@@PEAUIApplicationView@@@Z @ 0x18001E134 (-_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA-AW4AppTransitionTargetSpecialFlags@@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

__int64 __fastcall CAppTransitionManager::GetSpecialAppTransitionInfo(
        CAppTransitionManager *this,
        struct IApplicationView *a2,
        enum AppTransitionTargetSpecialFlags *a3)
{
  unsigned int v3; // ebx
  char *v7; // rcx
  int v8; // eax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdi
  __int64 v12; // r14
  int v13[2]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  if ( this == (CAppTransitionManager *)72 )
    v7 = 0LL;
  else
    v7 = (char *)this + 24;
  *(_QWORD *)v13 = v7;
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v7);
  *(_DWORD *)a3 = 0;
  v14 = v8;
  if ( *((_DWORD *)this + 51) )
  {
    v9 = *((_QWORD *)this + 18);
    v10 = 0LL;
    if ( v9 )
    {
      v12 = 0LL;
      while ( !(unsigned int)SHIsSameObject_14(a2, *(_QWORD *)(v12 + *((_QWORD *)this + 17))) )
      {
        ++v10;
        v12 += 16LL;
        if ( v10 >= v9 )
          goto LABEL_5;
      }
      *(_DWORD *)a3 = *(_DWORD *)(*((_QWORD *)this + 17) + 16 * v10 + 8);
    }
  }
  else
  {
    v3 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)0x8007139FLL,
      v13[0]);
  }
LABEL_5:
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)v13);
  return v3;
}
