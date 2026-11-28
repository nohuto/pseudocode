/*
 * XREFs of ?IncludeObject@CExplorerBrowser@@UEAAJPEAUIShellView@@PEFBU_ITEMID_CHILD@@@Z @ 0x18012E800
 * Callers:
 *     ?IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z @ 0x180089C10 (-IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::IncludeObject(
        CExplorerBrowser *this,
        struct IShellView *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 v3; // r14
  unsigned int v4; // esi
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  v3 = *((_QWORD *)this + 68);
  v4 = 0;
  if ( v3 )
  {
    if ( a2 == *((struct IShellView **)this + 32) )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct _ITEMID_CHILD *))(*(_QWORD *)v3 + 24LL))(
                             v3,
                             *((_QWORD *)this + 36),
                             *((_QWORD *)this + 34),
                             a3);
    }
    else
    {
      if ( a2 != *((struct IShellView **)this + 33) )
        return (unsigned int)-2147024809;
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct _ITEMID_CHILD *))(*(_QWORD *)v3 + 24LL))(
                             v3,
                             *((_QWORD *)this + 37),
                             *((_QWORD *)this + 35),
                             a3);
    }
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
