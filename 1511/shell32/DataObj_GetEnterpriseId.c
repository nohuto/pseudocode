/*
 * XREFs of DataObj_GetEnterpriseId @ 0x1804F7254
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447F80 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?EdpUtilQueryPolicyFromDataObject@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG22@Z @ 0x180592F24 (-EdpUtilQueryPolicyFromDataObject@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG22@Z.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1805931A4 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 * Callees:
 *     sub_1800B9458 @ 0x1800B9458 (sub_1800B9458.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DataObj_GetString @ 0x1804F7440 (DataObj_GetString.c)
 */

__int64 __fastcall DataObj_GetEnterpriseId(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int String; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  sub_1800B9458();
  String = DataObj_GetString(a1, v4, a2);
  v6 = String;
  if ( String >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1B1,
    (__int64)"shell\\lib\\dobjutil.cpp",
    (const char *)(unsigned int)String);
  return v6;
}
