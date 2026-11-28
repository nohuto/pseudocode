/*
 * XREFs of ?_RemoveItemInternal@CCellArrayManager@@AEAAJAEBU_GUID@@W4NotifyItemRemoved@1@@Z @ 0x1805CC564
 * Callers:
 *     sub_180175048 @ 0x180175048 (sub_180175048.c)
 *     ?MoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@@Z @ 0x1805CBA70 (-MoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@@Z.c)
 *     ?RemoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@@Z @ 0x1805CBD60 (-RemoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBU_GUID@@@Z @ 0x1805C14C8 (-DeleteItem@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDefa.c)
 *     ?_NotifyTileRemovedPending@CCellArrayManager@@AEAAXAEBU_GUID@@@Z @ 0x1805CC430 (-_NotifyTileRemovedPending@CCellArrayManager@@AEAAXAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CCellArrayManager::_RemoveItemInternal(CCellArrayManager *a1, const struct _GUID *a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (*(__int64 (__fastcall **)(_QWORD *, const struct _GUID *))(**((_QWORD **)a1 + 6) + 72LL))(
         *((_QWORD **)a1 + 6),
         a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 606LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v6 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
         (__int64)a1 + 64,
         (__int64)a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 609LL;
    goto LABEL_3;
  }
  if ( a3 == 1 )
    CCellArrayManager::_NotifyTileRemovedPending(a1, a2);
  return 0LL;
}
