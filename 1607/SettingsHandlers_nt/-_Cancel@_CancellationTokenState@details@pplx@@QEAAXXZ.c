/*
 * XREFs of ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x18011C194
 * Callers:
 *     ?_Exec@?$_CancellationTokenCallback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@details@pplx@@MEAAXXZ @ 0x18011E550 (-_Exec@-$_CancellationTokenCallback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@details@pplx@@M.c)
 * Callees:
 *     ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x180110F58 (--1-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTokenRe.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x18011C110 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x180120DBC (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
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
    std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>((void **)&v7);
  }
}
