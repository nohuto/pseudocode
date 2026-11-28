/*
 * XREFs of ?DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ @ 0x1802A507C
 * Callers:
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x1802A5818 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x1802A5A20 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CSearchCompletedCallback::DisconnectCallback(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rax

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v3 = this + 4;
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v3);
  v4 = 0LL;
  if ( v3 )
  {
    v3->Ptr = &std::_Func_impl<std::_Callable_obj<_lambda_16e82fe7ecb9ed69652f9cb252cc0308_,0>,std::allocator<std::_Func_class<long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v4 = v3;
  }
  v3[3].Ptr = v4;
  ReleaseSRWLockExclusive(v2);
}
