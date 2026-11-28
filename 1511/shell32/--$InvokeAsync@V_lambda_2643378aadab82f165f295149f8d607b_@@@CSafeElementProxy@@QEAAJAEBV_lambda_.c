/*
 * XREFs of ??$InvokeAsync@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_2643378aadab82f165f295149f8d607b_@@PEAX@Z @ 0x180471130
 * Callers:
 *     ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180475460 (-SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x180477404 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_2643378aadab82f165f295149f8d607b_>(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v2; // rbp
  int inited; // esi
  _QWORD *v6; // rax
  CSafeElementProxy *v7; // rcx
  _QWORD *v8; // rdi
  int v9; // eax
  __int64 v10; // rax
  struct HDCONTEXT__ *v12; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v13[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+38h] [rbp-20h]
  _QWORD *v16; // [rsp+40h] [rbp-18h]

  v2 = (RTL_SRWLOCK *)(a1 + 40);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v6;
    if ( v6 )
    {
      *v6 = &CSafeElementProxy::InvokeHelper<_lambda_2643378aadab82f165f295149f8d607b_>::`vftable';
      v6[1] = *(_QWORD *)a2;
      v9 = *(_DWORD *)(a2 + 8);
      v8[4] = 0LL;
      *((_DWORD *)v8 + 4) = v9;
      v8[3] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v7, &v12);
      if ( inited >= 0 )
      {
        memset_0(v13, 0, 0x20uLL);
        v10 = *(_QWORD *)(a1 + 24);
        v15 = 0;
        v14 = v10;
        v13[0] = 32;
        v13[1] = 33793;
        v16 = v8;
        inited = DUserPostEvent(v13, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 8LL))(v8, 1LL);
        DeleteHandle(v12);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared(v2);
  return (unsigned int)inited;
}
