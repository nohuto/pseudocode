/*
 * XREFs of ?SetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1801C9100
 * Callers:
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x1801D62C4 (-_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetViewProperty(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // r9
  __int64 v8; // rcx
  int v9; // eax
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 153);
  v8 = 0LL;
  v12 = 0LL;
  if ( v6 )
  {
    v9 = (**v6)(v6, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v12);
    v8 = v12;
    v10 = v9;
  }
  else
  {
    v10 = -2147467259;
  }
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(*(_QWORD *)v8 + 80LL))(
            v8,
            a2,
            a3,
            a4);
  if ( v10 == -2147467262 )
    v10 = -2147467263;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)v10;
}
