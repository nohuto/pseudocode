/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_f1683427075adefef509ffef4b7d33cc___ @ 0x1803E4980
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x1803E7C60 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STAT.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     CSafeElementProxy::InvokeHelper__lambda_f1683427075adefef509ffef4b7d33cc___::InvokeHelper__lambda_f1683427075adefef509ffef4b7d33cc___ @ 0x1803E4BF8 (CSafeElementProxy--InvokeHelper__lambda_f1683427075adefef509ffef4b7d33cc___--InvokeHelper__lambd.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1803EA400 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_f1683427075adefef509ffef4b7d33cc___(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  signed int inited; // ebx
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
  inited = a1[3].Ptr == 0LL ? 0x80004005 : 0;
  if ( a1[3].Ptr )
  {
    v5 = operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
    v7 = v5
       ? CSafeElementProxy::InvokeHelper__lambda_f1683427075adefef509ffef4b7d33cc___::InvokeHelper__lambda_f1683427075adefef509ffef4b7d33cc___(
           v5,
           a2,
           a1)
       : 0LL;
    inited = v7 == 0 ? 0x8007000E : 0;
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
  }
  ReleaseSRWLockShared(a1 + 5);
  return (unsigned int)inited;
}
