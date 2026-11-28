/*
 * XREFs of ?_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z @ 0x18044B394
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447CA0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180449CE0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044A5E0 (-_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x18044B564 (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
    v3 = v5[0] - *(_QWORD *)&CLSID_BriefcaseFolder.Data1;
    if ( v5[0] == *(_QWORD *)&CLSID_BriefcaseFolder.Data1 )
      v3 = v5[1] - *(_QWORD *)CLSID_BriefcaseFolder.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
