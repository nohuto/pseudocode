/*
 * XREFs of ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x1801063BC
 * Callers:
 *     pplx::details::_CancellationTokenCallback__lambda_9e97c7f183c14d5d1fd709d10b418904___::_Exec @ 0x180107AE0 (pplx--details--_CancellationTokenCallback__lambda_9e97c7f183c14d5d1fd709d10b418904___--_Exec.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x1800EA858 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x1800ECC1C (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x18024C66C (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall pplx::details::_CancellationTokenState::_Cancel(pplx::details::_CancellationTokenState *this)
{
  __int64 **v2; // rsi
  void **v3; // rcx
  __int64 **v4; // rax
  __int64 v5; // rax
  __int64 **i; // rbx
  __int64 **v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 4, 1, 0) )
  {
    v8 = 0LL;
    v2 = (__int64 **)std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(
                       1LL,
                       0LL,
                       0LL);
    v7 = v2;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v3 = (void **)((char *)this + 96);
    if ( (__int64 ***)((char *)this + 96) != &v7 )
    {
      v4 = (__int64 **)*v3;
      *v3 = v2;
      v2 = v4;
      v7 = v4;
      v5 = *((_QWORD *)this + 13);
      *((_QWORD *)this + 13) = 0LL;
      v8 = v5;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    for ( i = (__int64 **)*v2; i != v2; i = (__int64 **)*i )
      pplx::details::_CancellationTokenRegistration::_Invoke((pplx::details::_CancellationTokenRegistration *)i[2]);
    _InterlockedExchange((volatile __int32 *)this + 4, 2);
    SetEvent(*((HANDLE *)this + 3));
    std::list<pplx::details::_CancellationTokenRegistration *>::clear(&v7);
    operator delete(v7);
  }
}
