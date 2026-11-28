/*
 * XREFs of ??$InvokeAsync@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@QEAAJAEBV_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@PEAX@Z @ 0x1804713C0
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x180474A90 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STAT.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??0?$InvokeHelper@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@QEAA@AEBV_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@PEAV1@PEAX@Z @ 0x1804716DC (--0-$InvokeHelper@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@QEAA@AEBV_lamb.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x180477404 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_8a0e4924eeb726446fc7b1b929002d6d_>(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  RTL_SRWLOCK *v2; // rbp
  int inited; // edi
  LPVOID v6; // rax
  CSafeElementProxy *v7; // rcx
  __int64 v8; // rsi
  PVOID Ptr; // rax
  struct HDCONTEXT__ *v11; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  PVOID v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-28h]

  v2 = a1 + 5;
  AcquireSRWLockShared(a1 + 5);
  if ( a1[3].Ptr )
  {
    v6 = operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v8 = CSafeElementProxy::InvokeHelper<_lambda_8a0e4924eeb726446fc7b1b929002d6d_>::InvokeHelper<_lambda_8a0e4924eeb726446fc7b1b929002d6d_>(
             v6,
             a2,
             a1);
    else
      v8 = 0LL;
    if ( v8 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v7, &v11);
      if ( inited >= 0 )
      {
        memset_0(v12, 0, 0x20uLL);
        Ptr = a1[3].Ptr;
        v14 = 0;
        v13 = Ptr;
        v12[0] = 32;
        v12[1] = 33793;
        v15 = v8;
        inited = DUserPostEvent(v12, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 8LL))(v8, 1LL);
        DeleteHandle(v11);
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
