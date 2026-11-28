/*
 * XREFs of ?ClearAllCallbacks@CUserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E9D40
 * Callers:
 *     ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710 (-UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800EB86C (-reset@-$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CUserManager::ClearAllCallbacks(Microsoft::Diagnostics::CUserManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 i; // rdi
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 j; // rdi
  __int64 v8; // rcx
  int v9; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, this);
  v3 = *((_QWORD *)this + 25);
  for ( i = *((_QWORD *)this + 24); i != v3; i += 64LL )
  {
    v5 = *(_QWORD *)(i + 56);
    if ( v5 )
    {
      LOBYTE(v2) = v5 != i;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, v2);
      *(_QWORD *)(i + 56) = 0LL;
    }
  }
  *((_QWORD *)this + 25) = *((_QWORD *)this + 24);
  v6 = *((_QWORD *)this + 28);
  for ( j = *((_QWORD *)this + 27); j != v6; j += 64LL )
  {
    v8 = *(_QWORD *)(j + 56);
    if ( v8 )
    {
      LOBYTE(v2) = v8 != j;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v2);
      *(_QWORD *)(j + 56) = 0LL;
    }
  }
  *((_QWORD *)this + 28) = *((_QWORD *)this + 27);
  if ( *((_QWORD *)this + 31) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 128LL))(
      *((_QWORD *)this + 30),
      *((_QWORD *)this + 31));
    *((_QWORD *)this + 31) = 0LL;
  }
  if ( *((_QWORD *)this + 32) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 96LL))(
      *((_QWORD *)this + 30),
      *((_QWORD *)this + 32));
    *((_QWORD *)this + 32) = 0LL;
  }
  wil::com_ptr_t<IXblAuthManager,wil::err_exception_policy>::reset((char *)this + 240);
  if ( v11 )
  {
    v9 = _Mtx_unlock(v10);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
