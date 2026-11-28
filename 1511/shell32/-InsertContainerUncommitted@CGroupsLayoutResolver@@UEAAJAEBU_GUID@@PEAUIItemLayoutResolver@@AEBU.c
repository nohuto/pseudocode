/*
 * XREFs of ?InsertContainerUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@AEBUtagPOINT@@@Z @ 0x1805BEDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_PositionGroupAtPoint@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBUCPoint@Geometry@@PEAUCRect@4@@Z @ 0x1805BFE30 (-_PositionGroupAtPoint@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBUCPoint@Geometry@.c)
 *     ?_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_GUID@@@Z @ 0x1805BFE94 (-_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_.c)
 */

__int64 __fastcall CGroupsLayoutResolver::InsertContainerUncommitted(
        CGroupsLayoutResolver *this,
        const struct _GUID *a2,
        struct IItemLayoutResolver *a3,
        const struct tagPOINT *a4)
{
  LONG x; // eax
  __int64 result; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-40h] BYREF

  x = a4->x;
  v10[0] = 0LL;
  v10[1] = 0LL;
  SecuritySet[0] = x;
  SecuritySet[1] = a4->y;
  result = CGroupsLayoutResolver::_PositionGroupAtPoint(
             this,
             a3,
             (const struct Geometry::CPoint *)SecuritySet,
             (struct Geometry::CRect *)v10);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(CGroupsLayoutResolver *, const struct _GUID *, _QWORD *))(*(_QWORD *)this + 72LL))(
               this,
               a2,
               v10);
    if ( (int)result >= 0 )
      return CGroupsLayoutResolver::_RegisterForCallbacksWithSubresolver(this, a3, a2);
  }
  return result;
}
