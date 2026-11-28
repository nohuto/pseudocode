/*
 * XREFs of ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x18002B6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x18002B7F4 (-_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGetIconTask::InternalResumeRT(CGetIconTask *this)
{
  const ITEMIDLIST *v2; // rcx
  __int64 result; // rax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+44h] [rbp-14h] BYREF

  v7 = -1;
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  v6 = -1;
  if ( SHBindToParent(v2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    _SHMapIDListToSystemImageListIndex(
      (struct IShellFolder *)ppv,
      (const struct _ITEMID_CHILD *)ppidlLast,
      *((_DWORD *)this + 28),
      &v7,
      (int *)((unsigned __int64)&v6 & -(__int64)(*((_BYTE *)this + 80) != 0)));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))this + 11))(
    *((_QWORD *)this + 12),
    *((_QWORD *)this + 13),
    (unsigned int)v7,
    v6);
  result = 0LL;
  *((_BYTE *)this + 81) = 0;
  return result;
}
