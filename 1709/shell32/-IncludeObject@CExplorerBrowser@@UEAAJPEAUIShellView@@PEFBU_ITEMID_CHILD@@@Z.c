/*
 * XREFs of ?IncludeObject@CExplorerBrowser@@UEAAJPEAUIShellView@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800DA9D0
 * Callers:
 *     ?IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z @ 0x180057F90 (-IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::IncludeObject(
        CExplorerBrowser *this,
        struct IShellView *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 v3; // r10
  unsigned int v4; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 68);
  v4 = 0;
  if ( v3 )
  {
    if ( a2 == *((struct IShellView **)this + 32) )
    {
      v8 = *((_QWORD *)this + 34);
      v9 = *((_QWORD *)this + 36);
    }
    else
    {
      if ( a2 != *((struct IShellView **)this + 33) )
        return (unsigned int)-2147024809;
      v8 = *((_QWORD *)this + 35);
      v9 = *((_QWORD *)this + 37);
    }
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, const struct _ITEMID_CHILD *))(*(_QWORD *)v3 + 24LL))(
             *((_QWORD *)this + 68),
             v9,
             v8,
             a3);
  }
  else if ( IUnknown_QueryService(
              *((IUnknown **)this + 10),
              &IID_ICommDlgBrowser,
              &GUID_000214f1_0000_0000_c000_000000000046,
              &ppvOut) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, struct IShellView *, const struct _ITEMID_CHILD *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           a2,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v4;
}
