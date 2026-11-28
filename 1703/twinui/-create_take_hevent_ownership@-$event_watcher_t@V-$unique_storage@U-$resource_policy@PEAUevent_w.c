/*
 * XREFs of ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800A4B8C
 * Callers:
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJ$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800A4C74 (-create@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_watcher_state@details@w.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Resetm@?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAX$$QEAV12@@Z @ 0x1800A3378 (-_Resetm@-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAX$$QEAV12@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BC9CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A1248 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1801A2A28 (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_take_hevent_ownership(
        wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (__cdecl*)(wil::details::event_watcher_state *),&wil::details::delete_event_watcher_state,wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,0,std::nullptr_t> >,wil::err_returncode_policy> *this,
        void *rawHandleOwnershipTaken,
        wistd::_Func_base<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *callback)
{
  void *v4; // rbx
  wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *v6; // rax
  wil::details::event_watcher_state *v7; // rsi
  PTP_WAIT ThreadpoolWait; // rax
  const char *v9; // r9
  _TP_WAIT *m_ptr; // rbp
  _TP_WAIT *v11; // r15
  wil::details::event_watcher_state *v12; // rdi
  unsigned int v14; // edi
  unsigned int v15; // edx
  DWORD LastError; // edi
  DWORD v17; // ebp
  unsigned int v18; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = rawHandleOwnershipTaken;
  if ( !rawHandleOwnershipTaken )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0xC46u, "internal\\sdk\\inc\\wil\\Resource.h");
    __debugbreak();
  }
  v6 = (wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)operator new(0x80uLL, &std::nothrow);
  v7 = (wil::details::event_watcher_state *)v6;
  if ( v6 )
  {
    v6->_Impl = 0LL;
    wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Resetm(
      v6,
      callback);
    v7->m_event.m_ptr = v4;
    v4 = 0LL;
    v7->m_threadPoolWait.m_ptr = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    ThreadpoolWait = CreateThreadpoolWait(lambda_e31835caed9ddc6847735c55d55e4483_::_lambda_invoker_cdecl_, v7, 0LL);
    m_ptr = v7->m_threadPoolWait.m_ptr;
    v11 = ThreadpoolWait;
    if ( m_ptr )
    {
      LastError = GetLastError();
      WaitForThreadpoolWaitCallbacks(m_ptr, 1);
      CloseThreadpoolWait(m_ptr);
      SetLastError(LastError);
    }
    v7->m_threadPoolWait.m_ptr = v11;
    if ( v11 )
    {
      v12 = this->m_ptr;
      if ( this->m_ptr )
      {
        v17 = GetLastError();
        wil::details::event_watcher_state::`scalar deleting destructor'(v12, v18);
        SetLastError(v17);
      }
      this->m_ptr = v7;
      SetThreadpoolWait(v7->m_threadPoolWait.m_ptr, v7->m_event.m_ptr, 0LL);
      if ( v4 )
        wil::details::CloseHandle(v4);
      return 0LL;
    }
    v14 = wil::details::in1diag3::Return_GetLastError(retaddr, 0xC55u, "internal\\sdk\\inc\\wil\\Resource.h", v9);
    wil::details::event_watcher_state::`scalar deleting destructor'(v7, v15);
  }
  else
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0xC49u, "internal\\sdk\\inc\\wil\\Resource.h", -2147024882);
  }
  if ( v4 )
    wil::details::CloseHandle(v4);
  return v14;
}
