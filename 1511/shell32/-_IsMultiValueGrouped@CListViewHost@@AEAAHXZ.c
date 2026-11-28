/*
 * XREFs of ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x1804452AC
 * Callers:
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180444248 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x18003FCC4 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x1802AC38C (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 */

__int64 __fastcall CListViewHost::_IsMultiValueGrouped(CListViewHost *this)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  int v4; // [rsp+20h] [rbp-38h] BYREF
  struct IResultShape *v5; // [rsp+28h] [rbp-30h] BYREF
  struct _tagpropertykey v6; // [rsp+30h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 41);
  v2 = 0;
  v5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v5) >= 0 )
  {
    IResultShape_GetGroupBy(v5, &v6, &v4);
    v2 = IsMultiValueProperty(&v6);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  return v2;
}
