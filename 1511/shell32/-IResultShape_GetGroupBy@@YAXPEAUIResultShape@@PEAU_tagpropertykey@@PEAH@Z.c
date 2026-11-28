/*
 * XREFs of ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x1802AC38C
 * Callers:
 *     ?SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z @ 0x1802AFF20 (-SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z.c)
 *     ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x1804452AC (-_IsMultiValueGrouped@CListViewHost@@AEAAHXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsSortAscending @ 0x180500C3C (IsSortAscending.c)
 */

void __fastcall IResultShape_GetGroupBy(struct IResultShape *a1, struct _tagpropertykey *a2, int *a3)
{
  DWORD v6; // eax
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  GUID v8; // [rsp+28h] [rbp-40h] BYREF
  DWORD v9; // [rsp+38h] [rbp-30h]

  v7 = 0LL;
  *a2 = PKEY_Null;
  *a3 = 1;
  if ( (*(int (__fastcall **)(struct IResultShape *, GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 56LL))(
         a1,
         &v8,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v7) >= 0 )
  {
    v6 = v9;
    a2->fmtid = v8;
    a2->pid = v6;
    *a3 = IsSortAscending(a1);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
}
