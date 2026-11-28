/*
 * XREFs of ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18010A63C
 * Callers:
 *     ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z @ 0x1800FF66C (--$when_all@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurrency@@@std@@@st.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800E4A00 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800EAC6C (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1800ED1D0 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x1800EF5F0 (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800FCE3C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800FE390 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     Concurrency::task_unsigned_char_::_Then__lambda_46bcd20538be875b834c828d87b6132d___ @ 0x1800FED5C (Concurrency--task_unsigned_char_--_Then__lambda_46bcd20538be875b834c828d87b6132d___.c)
 *     Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x1800FEDEC (Concurrency--task_void_--_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___.c)
 *     ??$make_shared@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@YA?AV?$shared_ptr@U?$_Task_completion_event_impl@E@details@Concurrency@@@0@XZ @ 0x1800FF374 (--$make_shared@U-$_Task_completion_event_impl@E@details@Concurrency@@@std@@YA-AV-$shared_ptr@U-$.c)
 *     ??0_CancellationTokenState@details@pplx@@QEAA@XZ @ 0x1800FFC50 (--0_CancellationTokenState@details@pplx@@QEAA@XZ.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1800FFDEC (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x180100FD0 (--_G-$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x180107DA4 (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x180109D5C (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_Cancellatio.c)
 *     ?_Resize@?$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z @ 0x18010ACB4 (-_Resize@-$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z.c)
 *     ?get_token@cancellation_token_source@pplx@@QEBA?AVcancellation_token@2@XZ @ 0x18010B5A8 (-get_token@cancellation_token_source@pplx@@QEBA-AVcancellation_token@2@XZ.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x18010B9F0 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
        __int64 a1,
        __int64 a2,
        char *a3,
        char *a4)
{
  pplx::details::_RefCounterBase *v7; // r12
  char v8; // di
  __int64 v9; // r9
  __int64 v10; // r15
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  pplx::details::_CancellationTokenState *v13; // rax
  pplx::details::_RefCounterBase **token; // r13
  pplx::details::_RefCounterBase *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r13
  struct pplx::details::_CancellationTokenState *v19; // r8
  __int64 v20; // rdx
  char *i; // rdi
  pplx::details::_CancellationTokenState *v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-B8h] BYREF
  pplx::details::_RefCounterBase *v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h]
  __int128 v28; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v29[3]; // [rsp+80h] [rbp-88h] BYREF
  pplx::details::_RefCounterBase *v30; // [rsp+98h] [rbp-70h] BYREF
  char v31; // [rsp+A1h] [rbp-67h]
  char v32; // [rsp+A2h] [rbp-66h]
  __int64 v33; // [rsp+A8h] [rbp-60h] BYREF
  std::_Ref_count_base *v34; // [rsp+B0h] [rbp-58h]
  __int64 v35; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  char v37[8]; // [rsp+C8h] [rbp-40h] BYREF
  std::_Ref_count_base *v38; // [rsp+D0h] [rbp-38h]
  _BYTE pExceptionObject[56]; // [rsp+D8h] [rbp-30h] BYREF

  v35 = -2LL;
  v27 = a1;
  v36 = a1;
  v7 = 0LL;
  v8 = 0;
  if ( *(_BYTE *)(a2 + 33) )
  {
    v8 = 1;
    v10 = *Concurrency::task_options::get_cancellation_token(a2, &v26);
    if ( !v10 )
      v10 = v9;
  }
  else
  {
    v10 = 0LL;
  }
  if ( (v8 & 1) != 0 )
    pplx::cancellation_token::_Clear(&v26);
  v11 = operator new(0x58uLL);
  v12 = v11;
  v25[0] = v11;
  if ( v11 )
  {
    std::make_shared<Concurrency::details::_Task_completion_event_impl<unsigned char>>(v11);
    v12[2] = 0LL;
    v12[3] = 0LL;
    v12[4] = 0LL;
    v12[5] = 0LL;
    v12[6] = 0LL;
    v12[7] = 0LL;
    _InterlockedExchange64(v12 + 9, 0LL);
    v12[10] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  v13 = (pplx::details::_CancellationTokenState *)operator new(0x70uLL);
  v23 = v13;
  if ( v13 )
    v7 = pplx::details::_CancellationTokenState::_CancellationTokenState(v13);
  v23 = v7;
  Custom::_TaskCollectionImpl::_GetScheduler((__int64 *)a2, v29);
  Concurrency::task_options::get_cancellation_token(a2, &v30);
  v31 = *(_BYTE *)(a2 + 33);
  v32 = *(_BYTE *)(a2 + 34);
  token = (pplx::details::_RefCounterBase **)pplx::cancellation_token_source::get_token(&v23, &v24);
  v25[1] = token;
  if ( &v30 != token )
  {
    pplx::cancellation_token::_Clear(&v30);
    v15 = *token;
    if ( *token )
      _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 2, 1u);
    v30 = v15;
  }
  v31 = 1;
  pplx::cancellation_token::_Clear(token);
  v28 = 0LL;
  v16 = v12[1];
  v17 = *v12;
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(&v28, v17, v16);
  Concurrency::task<unsigned char>::task<unsigned char>(&v33, (__int64 *)&v28, (__int64)v29);
  v18 = v27;
  Concurrency::task_unsigned_char_::_Then__lambda_46bcd20538be875b834c828d87b6132d___(&v33, v27);
  if ( v10 )
  {
    Concurrency::details::_JoinAllTokens_Add((Concurrency::details *)&v23, v10, v19);
    v20 = (a4 - a3) >> 4;
  }
  else
  {
    for ( i = a3; i != a4; i += 16 )
    {
      ++v10;
      Concurrency::details::_JoinAllTokens_Add((Concurrency::details *)&v23, *(_QWORD *)(*(_QWORD *)i + 112LL), v19);
    }
    v20 = v10;
  }
  Concurrency::details::_RunAllParam<unsigned char>::_Resize(v12, v20);
  if ( a3 == a4 )
  {
    Concurrency::task_completion_event<unsigned char>::set(v12);
    Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(v12);
  }
  else
  {
    do
    {
      if ( !*(_QWORD *)a3 )
      {
        pplx::invalid_operation::invalid_operation(
          (pplx::invalid_operation *)pExceptionObject,
          "is_apartment_aware() cannot be called on a default constructed task.");
        throw (pplx::invalid_operation *)pExceptionObject;
      }
      if ( *(_BYTE *)(*(_QWORD *)a3 + 20LL) )
        *(_BYTE *)(*(_QWORD *)v18 + 20LL) = 1;
      v25[0] = v12;
      Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___(a3, (__int64)v37, (int)v25, 2);
      if ( v38 )
        std::_Ref_count_base::_Decref(v38);
      a3 += 16;
    }
    while ( a3 != a4 );
  }
  if ( v34 )
    std::_Ref_count_base::_Decref(v34);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v29);
  if ( v7 )
    pplx::details::_RefCounterBase::_Release(v7);
  return v18;
}
