/*
 * XREFs of ?DisplaceItemsFromRect@CEmptyCellDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C4400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEmptyCellDisplacementHandler::DisplaceItemsFromRect(
        CEmptyCellDisplacementHandler *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  __int64 *v5; // rdi
  __int64 v6; // rax
  BOOL SecuritySet[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const struct Geometry::CRect *, const struct Geometry::CRect *))(**((_QWORD **)this + 2) + 64LL))(
         *((_QWORD *)this + 2),
         a2,
         a3)
    && (v5 = (__int64 *)*((_QWORD *)this + 2),
        v6 = *v5,
        *(_OWORD *)SecuritySet = *(_OWORD *)a2,
        (*(unsigned __int8 (__fastcall **)(__int64 *, BOOL *))(v6 + 88))(v5, SecuritySet)) )
  {
    return 0LL;
  }
  else
  {
    return 2147500037LL;
  }
}
