/*
 * XREFs of ?GetLayoutBoundsWithoutItem@CCellArrayManager@@UEAAJAEBU_GUID@@PEAUtagRECT@@@Z @ 0x1805CB710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJAEBV?$ComPtr@UICellArray@@@WRL@Microsoft@@PEA_N@Z @ 0x1805CC760 (-_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJAEBV-$ComPtr@UICellArray@@@WRL@Microsoft@.c)
 */

__int64 __fastcall CCellArrayManager::GetLayoutBoundsWithoutItem(
        CCellArrayManager *this,
        const struct _GUID *a2,
        struct tagRECT *a3)
{
  __int64 v3; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 6);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v13 + 72LL))(v13, a2);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v6 = CCellArrayManager::_ShrinkInfiniteDimensionEdges(v9, &v13, &v12);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
        *a3 = *(struct tagRECT *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
        goto LABEL_9;
      }
      v8 = 154LL;
    }
    else
    {
      v8 = 151LL;
    }
  }
  else
  {
    v8 = 150LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  return v7;
}
