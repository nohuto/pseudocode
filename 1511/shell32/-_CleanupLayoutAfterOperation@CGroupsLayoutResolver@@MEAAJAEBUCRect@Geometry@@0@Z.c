/*
 * XREFs of ?_CleanupLayoutAfterOperation@CGroupsLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z @ 0x1805BFAA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Collapse@CItemLayoutResolver@@IEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C3070 (-_Collapse@CItemLayoutResolver@@IEAAJAEBUCRect@Geometry@@0@Z.c)
 */

__int64 __fastcall CGroupsLayoutResolver::_CleanupLayoutAfterOperation(
        CGroupsLayoutResolver *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  v4[0] = 0LL;
  v4[1] = 0LL;
  v5[0] = 0LL;
  v5[1] = 0LL;
  return CItemLayoutResolver::_Collapse(this, (const struct Geometry::CRect *)v5, (const struct Geometry::CRect *)v4);
}
