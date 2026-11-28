/*
 * XREFs of ?DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ @ 0x1802477D4
 * Callers:
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x180247EFC (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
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
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v3,
    v4);
  v5 = 0LL;
  if ( v3 )
  {
    v3->Ptr = off_1802987B8;
    v5 = v3;
  }
  v3[3].Ptr = v5;
  ReleaseSRWLockExclusive(v2);
}
