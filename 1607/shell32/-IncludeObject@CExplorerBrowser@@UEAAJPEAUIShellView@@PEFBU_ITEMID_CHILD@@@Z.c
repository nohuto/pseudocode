/*
 * XREFs of ?IncludeObject@CExplorerBrowser@@UEAAJPEAUIShellView@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802E6650
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::IncludeObject(
        CExplorerBrowser *this,
        struct IShellView *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 v3; // r10
  unsigned int v4; // ebx
  __int64 v7; // rdx
  const struct _ITEMID_CHILD *v8; // r9
  __int64 v9; // r8
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 68);
  v4 = 0;
  if ( v3 )
  {
    if ( a2 == *((struct IShellView **)this + 32) )
    {
      v7 = *((_QWORD *)this + 36);
      v8 = a3;
      v9 = *((_QWORD *)this + 34);
    }
    else
    {
      if ( a2 != *((struct IShellView **)this + 33) )
        return (unsigned int)-2147024809;
      v7 = *((_QWORD *)this + 37);
      v8 = a3;
      v9 = *((_QWORD *)this + 35);
    }
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, const struct _ITEMID_CHILD *))(*(_QWORD *)v3 + 24LL))(
             *((_QWORD *)this + 68),
             v7,
             v9,
             v8);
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
