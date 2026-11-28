/*
 * XREFs of _lambda_1049dedf8d9cd9c9324824426e06499d_::operator() @ 0x1803C347C
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x1803C7430 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Wi.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x1803CD860 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@$0A@@std@@V-.c)
 * Callees:
 *     ??R?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z @ 0x1800BC7E0 (--R-$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ @ 0x1803C3AEC (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_1049dedf8d9cd9c9324824426e06499d_::operator()(__int64 a1)
{
  __int64 v2; // rax
  char v3; // di
  char v4; // si
  __int64 v5; // rax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(*(RTL_SRWLOCK **)(a1 + 72), &SRWLock);
  v2 = *(_QWORD *)(a1 + 72);
  v3 = 1;
  if ( (*(_BYTE *)(v2 + 8) & 1) != 0 )
  {
    *(_DWORD *)(v2 + 8) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 8LL) |= 2u;
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
    std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(a1 + 32, 1);
    wil::srwlock::lock_exclusive(*(RTL_SRWLOCK **)(a1 + 72), &SRWLock);
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 8LL) &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  wil::srwlock::lock_exclusive(*(RTL_SRWLOCK **)(a1 + 72), &SRWLock);
  v5 = *(_QWORD *)(a1 + 72);
  if ( (*(_BYTE *)(v5 + 8) & 4) == 0 || (*(_BYTE *)(v5 + 8) & 2) != 0 )
    v3 = 0;
  else
    *(_DWORD *)(v5 + 8) &= ~4u;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
    if ( (*(_BYTE *)(a1 + 64) & 2) != 0 )
      std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(a1);
    if ( (*(_BYTE *)(a1 + 64) & 4) != 0 )
      std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(a1 + 32, 0);
  }
  return 0LL;
}
