/*
 * XREFs of ?GetLayoutBoundsWithoutItem@CItemLayoutResolver@@UEAAJAEBU_GUID@@PEAUtagRECT@@@Z @ 0x1805C1D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CItemLayoutResolver::GetLayoutBoundsWithoutItem(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        struct tagRECT *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 240) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      386LL,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)0x8000FFFFLL);
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, struct tagRECT *))(**((_QWORD **)this + 6) + 128LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
