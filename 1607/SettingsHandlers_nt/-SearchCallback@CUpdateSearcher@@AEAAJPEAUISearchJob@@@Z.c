/*
 * XREFs of ?SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z @ 0x1802A5308
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_39f07af46e9817f0d93cb846583d64b0_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUISearchJob@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@JPEAUISearchJob@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAJ$$QEAPEAUISearchJob@@@Z @ 0x1802A5990 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_39f07af46e9817f0d93cb846583d64b0_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018D24 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?EndSearchCompleted@CUpdateSearcher@@AEAAXXZ @ 0x1802A511C (-EndSearchCompleted@CUpdateSearcher@@AEAAXXZ.c)
 *     ?TryEndSearch@CUpdateSearcher@@AEAA_NXZ @ 0x1802A58BC (-TryEndSearch@CUpdateSearcher@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CUpdateSearcher::SearchCallback(RTL_SRWLOCK *this, struct ISearchJob *a2)
{
  int v4; // edi
  PVOID Ptr; // rcx
  _QWORD v6[4]; // [rsp+20h] [rbp-20h] BYREF
  struct ISearchJob *v7; // [rsp+68h] [rbp+28h] BYREF
  int v8; // [rsp+70h] [rbp+30h] BYREF
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF

  v7 = a2;
  v6[1] = -2LL;
  if ( !CUpdateSearcher::TryEndSearch((CUpdateSearcher *)this) )
    return 1LL;
  v6[2] = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(PVOID, PVOID, __int64 *))(*(_QWORD *)this[1].Ptr + 128LL))(
         this[1].Ptr,
         this[3].Ptr,
         &v9);
  LODWORD(v7) = 2;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct ISearchJob **))(*(_QWORD *)v9 + 56LL))(v9, &v7);
    if ( v4 >= 0 && (_DWORD)v7 != 2 )
      v4 = -2147467259;
  }
  v6[0] = 0LL;
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 72LL))(v9, v6);
  v8 = v4;
  Ptr = this[8].Ptr;
  if ( !Ptr )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(PVOID, _QWORD *, int *))(*(_QWORD *)Ptr + 16LL))(Ptr, v6, &v8);
  if ( v6[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6[0] + 16LL))(v6[0]);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  ReleaseSRWLockExclusive(this + 2);
  CUpdateSearcher::EndSearchCompleted(this);
  return (unsigned int)v4;
}
