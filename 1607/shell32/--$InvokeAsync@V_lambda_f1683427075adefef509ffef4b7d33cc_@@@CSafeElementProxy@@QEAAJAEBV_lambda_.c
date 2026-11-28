/*
 * XREFs of ??$InvokeAsync@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@QEAAJAEBV_lambda_f1683427075adefef509ffef4b7d33cc_@@PEAX@Z @ 0x18046ECAC
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x1804722D0 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STAT.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0?$InvokeHelper@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@QEAA@AEBV_lambda_f1683427075adefef509ffef4b7d33cc_@@PEAV1@PEAX@Z @ 0x18046EF04 (--0-$InvokeHelper@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@QEAA@AEBV_lamb.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x180474B00 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_f1683427075adefef509ffef4b7d33cc_>(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  int inited; // ebx
  LPVOID v5; // rax
  CSafeElementProxy *v6; // rcx
  __int64 v7; // rdi
  PVOID Ptr; // rax
  struct HDCONTEXT__ *v10; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF
  PVOID v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]

  AcquireSRWLockShared(a1 + 5);
  if ( a1[3].Ptr )
  {
    v5 = operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v5 )
      v7 = CSafeElementProxy::InvokeHelper<_lambda_f1683427075adefef509ffef4b7d33cc_>::InvokeHelper<_lambda_f1683427075adefef509ffef4b7d33cc_>(
             v5,
             a2,
             a1);
    else
      v7 = 0LL;
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v10);
      if ( inited >= 0 )
      {
        memset_0(v11, 0, 0x20uLL);
        Ptr = a1[3].Ptr;
        v13 = 0;
        v12 = Ptr;
        v11[0] = 32;
        v11[1] = 33793;
        v14 = v7;
        inited = DUserPostEvent(v11, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
        DeleteHandle(v10);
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
  ReleaseSRWLockShared(a1 + 5);
  return (unsigned int)inited;
}
