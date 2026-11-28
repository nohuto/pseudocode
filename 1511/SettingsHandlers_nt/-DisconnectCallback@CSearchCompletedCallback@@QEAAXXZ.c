/*
 * XREFs of ?DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ @ 0x180233068
 * Callers:
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x180233800 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18022A700 (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CSearchCompletedCallback::DisconnectCallback(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rdi
  __int64 v4; // rdx
  RTL_SRWLOCK *v5; // rax

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v3 = this + 4;
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v3,
    v4);
  v5 = 0LL;
  if ( v3 )
  {
    v3->Ptr = &std::_Func_impl<std::_Callable_obj<_lambda_94218aede7c391cfae2e790379cfe8ee_,0>,std::allocator<std::_Func_class<long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v5 = v3;
  }
  v3[3].Ptr = v5;
  ReleaseSRWLockExclusive(v2);
}
