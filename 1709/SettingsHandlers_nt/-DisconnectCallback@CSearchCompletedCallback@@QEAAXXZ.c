/*
 * XREFs of ?DisconnectCallback@CSearchCompletedCallback@@QEAAXXZ @ 0x18022BAAC
 * Callers:
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x18022C074 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18003B348 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     DllAddRef @ 0x18004F40C (DllAddRef.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSearchCompletedCallback::DisconnectCallback(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rdx

  DllAddRef();
  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v3 = (__int64)&this[4];
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    v3,
    v4);
  if ( v3 )
    *(_QWORD *)v3 = off_18024BEA0;
  *(_QWORD *)(v3 + 24) = v3 & -(__int64)(v3 != 0);
  ReleaseSRWLockExclusive(v2);
}
