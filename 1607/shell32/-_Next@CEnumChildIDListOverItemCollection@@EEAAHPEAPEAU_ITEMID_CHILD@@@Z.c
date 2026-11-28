/*
 * XREFs of ?_Next@CEnumChildIDListOverItemCollection@@EEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18028CB60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumChildIDListOverItemCollection::_Next(
        CEnumChildIDListOverItemCollection *this,
        struct _ITEMID_CHILD **a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  const struct _ITEMIDLIST_RELATIVE *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  v8 = 0LL;
  *a2 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         *((unsigned int *)this + 3),
         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
         &v8) >= 0 )
  {
    v7 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v8 + 72LL))(
           v8,
           &IHID_RealizeAndGetChildID,
           &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
           &v7);
    if ( v4 >= 0 )
    {
      v5 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      v4 = SHILCloneFirst(v5, a2);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
    if ( v4 >= 0 )
      v3 = 1;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return v3;
}
