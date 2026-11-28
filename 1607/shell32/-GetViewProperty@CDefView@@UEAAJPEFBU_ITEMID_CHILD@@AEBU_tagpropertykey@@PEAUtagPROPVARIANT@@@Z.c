/*
 * XREFs of ?GetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180281850
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetViewProperty(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 v6; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r9
  int v10; // eax
  int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0LL;
  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 153);
  v13 = 0LL;
  if ( v9 )
  {
    v10 = (**v9)(v9, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v13);
    v6 = v13;
    v11 = v10;
  }
  else
  {
    v11 = -2147467259;
  }
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v6 + 88LL))(
            v6,
            a2,
            a3,
            a4);
  if ( v11 == -2147467262 )
    v11 = -2147467263;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  return (unsigned int)v11;
}
