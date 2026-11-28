/*
 * XREFs of ?_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z @ 0x18017A12C
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180151FCC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801788A0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180179678 (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 *     ?_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18017A0C0 (-_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _IsBriefcaseTarget(struct IShellFolder *a1)
{
  int ClassID; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  ClassID = IUnknown_GetClassID(a1, v5);
  v2 = 0;
  if ( ClassID >= 0 )
  {
    v3 = v5[0] - *(_QWORD *)&GUID_86747ac0_42a0_1069_a2e6_08002b30309d.Data1;
    if ( v5[0] == *(_QWORD *)&GUID_86747ac0_42a0_1069_a2e6_08002b30309d.Data1 )
      v3 = v5[1] - *(_QWORD *)GUID_86747ac0_42a0_1069_a2e6_08002b30309d.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
