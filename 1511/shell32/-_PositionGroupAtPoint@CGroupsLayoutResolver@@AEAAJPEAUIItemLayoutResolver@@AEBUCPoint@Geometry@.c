/*
 * XREFs of ?_PositionGroupAtPoint@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBUCPoint@Geometry@@PEAUCRect@4@@Z @ 0x1805BFE30
 * Callers:
 *     ?AddContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@AEBUtagPOINT@@@Z @ 0x1805BE890 (-AddContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@AEBUtagPOINT@@@Z.c)
 *     ?InsertContainerUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@AEBUtagPOINT@@@Z @ 0x1805BEDD0 (-InsertContainerUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@AEBU.c)
 * Callees:
 *     ?_GetGroupSizeWithMarginFromLayoutResolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@PEAUCSize@Geometry@@@Z @ 0x1805BFC38 (-_GetGroupSizeWithMarginFromLayoutResolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@.c)
 */

__int64 __fastcall CGroupsLayoutResolver::_PositionGroupAtPoint(
        CGroupsLayoutResolver *this,
        struct IItemLayoutResolver *a2,
        const struct Geometry::CPoint *a3,
        struct Geometry::CRect *a4)
{
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+24h] [rbp-14h]

  v8 = 0;
  v9 = 0;
  result = CGroupsLayoutResolver::_GetGroupSizeWithMarginFromLayoutResolver(this, a2, (struct Geometry::CSize *)&v8);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)a4 = *(_DWORD *)a3;
    *((_DWORD *)a4 + 2) = *(_DWORD *)a3 + *((_DWORD *)this + 62);
    *((_DWORD *)a4 + 1) = *((_DWORD *)a3 + 1);
    *((_DWORD *)a4 + 3) = v9 + *((_DWORD *)a3 + 1);
  }
  return result;
}
