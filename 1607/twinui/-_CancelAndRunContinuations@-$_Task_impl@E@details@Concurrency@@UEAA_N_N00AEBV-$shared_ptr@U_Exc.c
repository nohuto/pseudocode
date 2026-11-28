/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1803CC970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180276C94 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1803D0A6C (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18040DD64 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::details::_Task_impl<unsigned char>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 *a5)
{
  int v8; // esi
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax
  std::_Ref_count_base *v13; // rcx
  __int64 v14; // rdx
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+20h] [rbp-50h]
  __int128 v17; // [rsp+28h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h]
  _QWORD v19[4]; // [rsp+40h] [rbp-30h] BYREF

  v18 = -2LL;
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(a1 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  v8 = 2;
  v9 = *(_DWORD *)(a1 + 16);
  if ( a3 )
  {
    if ( v9 != 4 )
    {
      v17 = 0LL;
      v10 = a5[1];
      v11 = *a5;
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      std::_Ptr_base<CCrashDetector>::_Reset0(&v17, v11, v10);
      v12 = *((_QWORD *)&v17 + 1);
      *((_QWORD *)&v17 + 1) = *(_QWORD *)(a1 + 32);
      v13 = (std::_Ref_count_base *)*((_QWORD *)&v17 + 1);
      *(_QWORD *)(a1 + 32) = v12;
      v14 = v17;
      *(_QWORD *)&v17 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v14;
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      goto LABEL_11;
    }
LABEL_19:
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  if ( v9 == 3 || *(_DWORD *)(a1 + 16) == 4 || *(_DWORD *)(a1 + 16) == 2 && !a2 )
    goto LABEL_19;
LABEL_11:
  if ( a2 || !*(_DWORD *)(a1 + 16) )
  {
    *(_DWORD *)(a1 + 16) = 4;
    v8 = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 2;
  }
  LeaveCriticalSection(lpCriticalSection);
  if ( v8 == 1 )
  {
    SetEvent(*(HANDLE *)(a1 + 8));
    if ( *(_QWORD *)(a1 + 104) )
    {
      v19[0] = &std::_Func_impl<std::_Callable_obj<_lambda_763529b0c7473cbc215a52d189ac9b18_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v19[1] = a1;
      v19[3] = v19;
      Concurrency::details::_ScheduleFuncWithAutoInline(v19, 16LL);
      std::function<void (void)>::~function<void (void)>(v19);
    }
  }
  return 1;
}
