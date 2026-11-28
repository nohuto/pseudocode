/*
 * XREFs of ?Clone@CMergedFldrEnum@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x1802F0C40
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z @ 0x1802EFEF4 (--0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z.c)
 */

__int64 __fastcall CMergedFldrEnum::Clone(CMergedFldrEnum *this, struct IEnumIDList **a2)
{
  CMergedFldrEnum *v4; // rcx
  struct IEnumIDList *v5; // rax

  v4 = (CMergedFldrEnum *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  v5 = 0LL;
  if ( v4 )
    v5 = (struct IEnumIDList *)CMergedFldrEnum::CMergedFldrEnum(
                                 v4,
                                 *((struct CMergedFolder **)this + 2),
                                 *((_DWORD *)this + 6),
                                 *((_DWORD *)this + 7));
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
