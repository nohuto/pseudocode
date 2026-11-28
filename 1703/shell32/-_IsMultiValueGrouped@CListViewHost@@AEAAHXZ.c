/*
 * XREFs of ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x1803B1ED4
 * Callers:
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x1803B10A0 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x18001C744 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x1801C35D8 (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 */

__int64 __fastcall CListViewHost::_IsMultiValueGrouped(CListViewHost *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-38h] BYREF
  struct IResultShape *v5; // [rsp+28h] [rbp-30h] BYREF
  struct _tagpropertykey v6; // [rsp+30h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 112);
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
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v5);
  return v2;
}
