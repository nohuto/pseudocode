/*
 * XREFs of ?DeleteIMEHistory@@YAJ_N@Z @ 0x180102070
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CE7B0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800E3188 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800E4A00 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800FF2C4 (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800FF2F0 (Concurrency--create_task__lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x1800FF31C (Concurrency--create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     Concurrency::create_task__lambda_96846a4bf9c728d8ac8fb2f96a38676f___ @ 0x1800FF348 (Concurrency--create_task__lambda_96846a4bf9c728d8ac8fb2f96a38676f___.c)
 *     ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z @ 0x1800FF66C (--$when_all@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurrency@@@std@@@st.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1800FFDEC (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18010B400 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x18010B5D0 (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall DeleteIMEHistory()
{
  Concurrency::task_options *v0; // rax
  __int64 v1; // rdx
  __int64 *v2; // rax
  Concurrency::task_options *v3; // rax
  __int64 v4; // rdx
  __int64 *v5; // rax
  Concurrency::task_options *v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // rax
  Concurrency::task_options *v9; // rax
  __int64 v10; // rdx
  __int64 *v11; // rax
  Concurrency::task_options *v12; // rax
  std::_Ref_count_base **v13; // rbx
  std::_Ref_count_base **v14; // rdi
  __int64 v16; // [rsp+28h] [rbp-59h] BYREF
  std::_Ref_count_base *v17; // [rsp+30h] [rbp-51h]
  __int128 v18; // [rsp+38h] [rbp-49h] BYREF
  __int64 v19; // [rsp+48h] [rbp-39h]
  _BYTE v20[40]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v21; // [rsp+78h] [rbp-9h] BYREF
  std::_Ref_count_base *v22; // [rsp+80h] [rbp-1h]
  __int64 v23; // [rsp+88h] [rbp+7h]
  _BYTE pExceptionObject[56]; // [rsp+90h] [rbp+Fh] BYREF

  v23 = -2LL;
  v18 = 0LL;
  v19 = 0LL;
  v0 = Concurrency::task_options::task_options((Concurrency::task_options *)v20);
  LOBYTE(v1) = 0;
  v2 = Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___(&v16, v1, (__int64)v0);
  std::vector<Concurrency::task<void>>::push_back(&v18, v2);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v20);
  v3 = Concurrency::task_options::task_options((Concurrency::task_options *)v20);
  LOBYTE(v4) = 0;
  v5 = Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(&v16, v4, (__int64)v3);
  std::vector<Concurrency::task<void>>::push_back(&v18, v5);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v20);
  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v20);
  LOBYTE(v7) = 0;
  v8 = Concurrency::create_task__lambda_96846a4bf9c728d8ac8fb2f96a38676f___(&v16, v7, (__int64)v6);
  std::vector<Concurrency::task<void>>::push_back(&v18, v8);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v20);
  v9 = Concurrency::task_options::task_options((Concurrency::task_options *)v20);
  LOBYTE(v10) = 0;
  v11 = Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___(&v16, v10, (__int64)v9);
  std::vector<Concurrency::task<void>>::push_back(&v18, v11);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v20);
  v12 = Concurrency::task_options::task_options((Concurrency::task_options *)v20);
  v13 = (std::_Ref_count_base **)v18;
  Concurrency::when_all<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>(
    (__int64)&v21,
    v18,
    *((__int64 *)&v18 + 1),
    (__int64)v12);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v20);
  if ( !v21 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "wait() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  Concurrency::details::_Task_impl_base::_Wait();
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  if ( v13 )
  {
    if ( v13 != *((std::_Ref_count_base ***)&v18 + 1) )
    {
      v14 = v13 + 1;
      do
      {
        if ( *v14 )
          std::_Ref_count_base::_Decref(*v14);
        v14 += 2;
      }
      while ( v14 - 1 != *((std::_Ref_count_base ***)&v18 + 1) );
    }
    operator delete(v13);
  }
  return 0LL;
}
