/*
 * XREFs of ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180135540
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x18012E578 (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180016206 (_CxxThrowException_0.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C8BCC (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800CA16C (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800CD6C0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1800CE994 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800DA19C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x18012B090 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x18012B708 (Concurrency--task_void_--_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___ @ 0x18012B7B8 (Concurrency--task_unsigned_char_--_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b613.c)
 *     ??0?$_RunAllParam@E@details@Concurrency@@QEAA@XZ @ 0x18012C074 (--0-$_RunAllParam@E@details@Concurrency@@QEAA@XZ.c)
 *     ??0_CancellationTokenState@details@pplx@@QEAA@XZ @ 0x18012C2B4 (--0_CancellationTokenState@details@pplx@@QEAA@XZ.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x18012C454 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x18012D76C (--_G-$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z.c)
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x180134EF4 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_Cancellatio.c)
 *     ?_Resize@?$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z @ 0x180135E08 (-_Resize@-$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1801369B0 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  pplx::details::_CancellationTokenState *v7; // rdi
  char v8; // r15
  volatile signed __int32 *v9; // r12
  volatile signed __int32 *v10; // rax
  __int64 *v11; // r13
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // rcx
  volatile signed __int32 *v14; // rax
  pplx::details::_RefCounterBase *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  Concurrency::details::_Task_impl_base *v18; // rsi
  __int64 v19; // rsi
  _QWORD *v20; // rsi
  __int64 v21; // r8
  __int64 v22; // r9
  struct pplx::details::_CancellationTokenState *v23; // r8
  __int64 v24; // r15
  __int64 *i; // rsi
  int v27; // [rsp+20h] [rbp-E0h]
  pplx::details::_RefCounterBase *v28; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v29; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v30; // [rsp+58h] [rbp-A8h]
  pplx::details::_RefCounterBase **v31; // [rsp+60h] [rbp-A0h]
  pplx::details::_RefCounterBase *v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v33; // [rsp+70h] [rbp-90h] BYREF
  __int128 v34; // [rsp+78h] [rbp-88h] BYREF
  Concurrency::details::_Task_impl_base *v35; // [rsp+88h] [rbp-78h] BYREF
  std::_Ref_count_base *v36; // [rsp+90h] [rbp-70h]
  __int64 v37[3]; // [rsp+98h] [rbp-68h] BYREF
  pplx::details::_RefCounterBase *v38; // [rsp+B0h] [rbp-50h] BYREF
  char v39; // [rsp+B9h] [rbp-47h]
  char v40; // [rsp+BAh] [rbp-46h]
  __int64 v41[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-28h] BYREF
  std::_Ref_count_base *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  __int64 v45; // [rsp+F0h] [rbp-10h]
  _QWORD *v46; // [rsp+F8h] [rbp-8h]
  _BYTE v47[8]; // [rsp+100h] [rbp+0h] BYREF
  std::_Ref_count_base *v48; // [rsp+108h] [rbp+8h]
  _BYTE pExceptionObject[56]; // [rsp+110h] [rbp+10h] BYREF

  v45 = -2LL;
  v30 = a1;
  v46 = a1;
  v7 = 0LL;
  v8 = 0;
  if ( *(_BYTE *)(a2 + 33) )
  {
    v9 = *(volatile signed __int32 **)(a2 + 24);
    if ( v9 )
      _InterlockedExchangeAdd(v9 + 2, 1u);
    v32 = (pplx::details::_RefCounterBase *)v9;
    v8 = 1;
    if ( !v9 )
      v9 = (volatile signed __int32 *)2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( (v8 & 1) != 0 )
    pplx::cancellation_token::_Clear(&v32);
  v10 = (volatile signed __int32 *)operator new(0x58uLL);
  v29 = v10;
  if ( v10 )
    v11 = (__int64 *)Concurrency::details::_RunAllParam<unsigned char>::_RunAllParam<unsigned char>((__int64)v10);
  else
    v11 = 0LL;
  v12 = (volatile signed __int32 *)operator new(0x70uLL);
  v29 = v12;
  if ( v12 )
    v7 = pplx::details::_CancellationTokenState::_CancellationTokenState((pplx::details::_CancellationTokenState *)v12);
  v29 = (volatile signed __int32 *)v7;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v37, (__int64 *)a2);
  v37[2] = *(_QWORD *)(a2 + 16);
  v13 = *(volatile signed __int32 **)(a2 + 24);
  if ( v13 )
    _InterlockedExchangeAdd(v13 + 2, 1u);
  v38 = (pplx::details::_RefCounterBase *)v13;
  v39 = *(_BYTE *)(a2 + 33);
  v40 = *(_BYTE *)(a2 + 34);
  v14 = (volatile signed __int32 *)v7;
  if ( v7 == (pplx::details::_CancellationTokenState *)2 )
    v14 = 0LL;
  v28 = (pplx::details::_RefCounterBase *)v14;
  if ( v14 )
    _InterlockedExchangeAdd(v14 + 2, 1u);
  v31 = &v28;
  pplx::cancellation_token::_Clear(&v38);
  v15 = v28;
  if ( v28 )
    _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 2, 1u);
  v38 = v15;
  v39 = 1;
  pplx::cancellation_token::_Clear(&v28);
  v34 = 0LL;
  v16 = v11[1];
  v17 = *v11;
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(&v34, v17, v16);
  Concurrency::task<unsigned char>::task<unsigned char>(&v35, (__int64 *)&v34, v37);
  v18 = v35;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(
    &v42,
    (__int64 *)v35 + 16);
  v19 = *((_QWORD *)v18 + 18);
  v44 = v19;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v41, &v42);
  v41[2] = v19;
  v20 = v30;
  Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___(
    &v35,
    v30,
    v21,
    v22,
    v27,
    v41);
  if ( v43 )
    std::_Ref_count_base::_Decref(v43);
  v24 = 0LL;
  if ( v9 )
  {
    Concurrency::details::_JoinAllTokens_Add(&v29, (const struct pplx::cancellation_token_source *)v9, v23);
    Concurrency::details::_RunAllParam<unsigned char>::_Resize(v11, ((char *)a4 - (char *)a3) >> 4);
  }
  else
  {
    for ( i = a3; i != a4; i += 2 )
    {
      ++v24;
      Concurrency::details::_JoinAllTokens_Add(&v29, *(const struct pplx::cancellation_token_source **)(*i + 112), v23);
    }
    Concurrency::details::_RunAllParam<unsigned char>::_Resize(v11, v24);
    v20 = v30;
  }
  if ( a3 == a4 )
  {
    Concurrency::task_completion_event<unsigned char>::set(v11);
    Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(v11);
  }
  else
  {
    do
    {
      if ( !*a3 )
      {
        pplx::invalid_operation::invalid_operation(
          (pplx::invalid_operation *)pExceptionObject,
          "is_apartment_aware() cannot be called on a default constructed task.");
        throw (pplx::invalid_operation *)pExceptionObject;
      }
      if ( *(_BYTE *)(*a3 + 20) )
        *(_BYTE *)(*v20 + 20LL) = 1;
      v33 = v11;
      Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___(a3, (__int64)v47, (int)&v33, 2);
      if ( v48 )
        std::_Ref_count_base::_Decref(v48);
      a3 += 2;
    }
    while ( a3 != a4 );
  }
  if ( v36 )
    std::_Ref_count_base::_Decref(v36);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v37);
  if ( v7 )
    pplx::details::_RefCounterBase::_Release(v7);
  return v20;
}
