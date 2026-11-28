/*
 * XREFs of ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ @ 0x1805CC6DC
 * Callers:
 *     ?CommitChanges@CCellArrayManager@@UEAAJXZ @ 0x1805CB180 (-CommitChanges@CCellArrayManager@@UEAAJXZ.c)
 *     ?RemoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@@Z @ 0x1805CBD60 (-RemoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z @ 0x1805CC2EC (-_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z.c)
 *     ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJAEBV?$ComPtr@UICellArray@@@WRL@Microsoft@@PEA_N@Z @ 0x1805CC760 (-_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJAEBV-$ComPtr@UICellArray@@@WRL@Microsoft@.c)
 */

__int64 __fastcall CCellArrayManager::_ShrinkInfiniteDimensionEdges(CCellArrayManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = CCellArrayManager::_ShrinkInfiniteDimensionEdges(this, (char *)this + 48, &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( v7 )
    {
      v5 = *(_OWORD *)(*(__int64 (__fastcall **)(CCellArrayManager *))(*(_QWORD *)this + 40LL))(this);
      CCellArrayManager::_NotifyCellArrayBoundsChange((__int64)this, (__int64)&v5);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1F0,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
