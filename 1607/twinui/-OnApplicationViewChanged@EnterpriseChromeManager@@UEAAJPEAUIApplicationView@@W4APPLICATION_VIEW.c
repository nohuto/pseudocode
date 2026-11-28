/*
 * XREFs of ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1803524C0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  LPCRITICAL_SECTION v13; // [rsp+28h] [rbp-20h] BYREF
  int v14; // [rsp+30h] [rbp-18h]

  v6 = a1 - 16;
  v7 = 0LL;
  if ( v6 )
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  v13 = v7;
  v14 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7);
  v8 = a3 - 2;
  if ( v8 )
  {
    v9 = v8 - 5;
    if ( v9 )
    {
      v10 = v9 - 2;
      if ( v10 )
      {
        v11 = v10 - 9;
        if ( v11 )
        {
          if ( v11 == 1 )
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 328) + 80LL))(*(_QWORD *)(a1 + 328), a2);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 328) + 64LL))(*(_QWORD *)(a1 + 328), a2);
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 328) + 56LL))(*(_QWORD *)(a1 + 328), a2);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 328) + 48LL))(*(_QWORD *)(a1 + 328), a2);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 328) + 72LL))(*(_QWORD *)(a1 + 328), a2);
  }
  CThreadUseDetector::~CThreadUseDetector(&v13);
  return 0LL;
}
