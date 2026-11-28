/*
 * XREFs of ?TryFireHeartBeat@CTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E8C8
 * Callers:
 *     std::_Func_impl__lambda_2614e303d6e819f97203984edcc83030__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005F1F0 (std--_Func_impl__lambda_2614e303d6e819f97203984edcc83030__std--allocator_int__long_Microsoft--Di.c)
 * Callees:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004BA0 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1800CE804 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x1800CFE24 (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CTenant::TryFireHeartBeat(Microsoft::Diagnostics::CTenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  int v3; // eax
  char v4; // bl
  int v5; // eax
  Microsoft::Diagnostics::CHeartBeat *v6; // rax
  __int128 v7; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE pExceptionObject[48]; // [rsp+60h] [rbp-38h] BYREF

  v2 = (Microsoft::Diagnostics::CTenant *)((char *)this + 8);
  if ( this == (Microsoft::Diagnostics::CTenant *)-8LL )
  {
    v7 = *(_OWORD *)std::make_error_code(v8, 1LL);
    std::system_error::system_error(pExceptionObject, &v7);
    throw (std::system_error *)pExceptionObject;
  }
  v3 = _Mtx_trylock((Microsoft::Diagnostics::CTenant *)((char *)this + 8));
  if ( v3 )
  {
    if ( v3 != 3 )
      std::_Throw_C_error(v3);
    v4 = 0;
  }
  else
  {
    v4 = 1;
  }
  if ( v4
    && Microsoft::Diagnostics::CTenant::IsEnabled(this)
    && (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CTenant *))(*(_QWORD *)this + 32LL))(this) )
  {
    v6 = (Microsoft::Diagnostics::CHeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CTenant *))(*(_QWORD *)this + 32LL))(this);
    Microsoft::Diagnostics::CHeartBeat::Fire(v6);
  }
  if ( v4 )
  {
    v5 = _Mtx_unlock(v2);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
}
