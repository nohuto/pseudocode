/*
 * XREFs of ?AddNewContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@@Z @ 0x1805BE930
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetGroupSizeWithMarginFromLayoutResolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@PEAUCSize@Geometry@@@Z @ 0x1805BFC38 (-_GetGroupSizeWithMarginFromLayoutResolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@.c)
 *     ?_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_GUID@@@Z @ 0x1805BFE94 (-_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_.c)
 */

__int64 __fastcall CGroupsLayoutResolver::AddNewContainer(
        CGroupsLayoutResolver *this,
        const struct _GUID *a2,
        struct IItemLayoutResolver *a3)
{
  __int64 result; // rax
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // [rsp+48h] [rbp+20h] BYREF
  int v11; // [rsp+4Ch] [rbp+24h]

  v10 = 0;
  v11 = 0;
  result = CGroupsLayoutResolver::_GetGroupSizeWithMarginFromLayoutResolver(this, a3, (struct Geometry::CSize *)&v10);
  if ( (int)result >= 0 )
  {
    v7 = v10;
    if ( *((_DWORD *)this + 70) - *((_DWORD *)this + 68) > v10 )
      v7 = *((_DWORD *)this + 70) - *((_DWORD *)this + 68);
    v8 = *((_DWORD *)this + 71) - *((_DWORD *)this + 69);
    v10 = v7;
    v9 = v11;
    if ( v8 > v11 )
      v9 = v8;
    v11 = v9;
    result = (*(__int64 (__fastcall **)(CGroupsLayoutResolver *, const struct _GUID *, int *))(*(_QWORD *)this + 56LL))(
               this,
               a2,
               &v10);
    if ( (int)result >= 0 )
      return CGroupsLayoutResolver::_RegisterForCallbacksWithSubresolver(this, a3, a2);
  }
  return result;
}
