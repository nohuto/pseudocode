/*
 * XREFs of ?_GrowCellArrayToFitRect@CCellArrayManager@@AEAAJUCRect@Geometry@@@Z @ 0x1805CC1A4
 * Callers:
 *     ?SetItem@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@W4SET_ITEM_OPTIONS@@@Z @ 0x1805CBF80 (-SetItem@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@W4SET_ITEM_OPTIONS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1805C4248 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z @ 0x1805CC2EC (-_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CCellArrayManager::_GrowCellArrayToFitRect(_QWORD **a1, LONG *a2)
{
  int v4; // r15d
  __int128 *v5; // rax
  LONG v6; // r10d
  LONG v7; // r9d
  __int128 v8; // xmm0
  int v9; // r9d
  int v10; // r10d
  __int128 v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // r8
  bool v14; // cc
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  struct tagPOINT v18; // [rsp+20h] [rbp-30h] BYREF
  struct tagPOINT v19; // [rsp+28h] [rbp-28h] BYREF
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF

  v4 = 0;
  v5 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD *))(*a1[6] + 40LL))(a1[6]);
  v6 = *a2;
  v7 = a2[1];
  v8 = *v5;
  LODWORD(v5) = a2[2] - 1;
  v18.y = a2[3] - 1;
  v18.x = (int)v5;
  v20 = v8;
  v19.x = v6;
  v19.y = v7;
  if ( !Geometry::CRect::Contains((Geometry::CRect *)&v20, &v19)
    || !Geometry::CRect::Contains((Geometry::CRect *)&v20, &v18) )
  {
    v11 = v20;
    v12 = a1[6];
    v13 = HIDWORD(*((_QWORD *)&v20 + 1));
    if ( a2[3] > SHIDWORD(v20) )
      LODWORD(v13) = a2[3];
    v14 = a2[2] <= SDWORD2(v20);
    HIDWORD(v20) = v13;
    if ( !v14 )
      DWORD2(v11) = a2[2];
    v15 = DWORD1(v20);
    DWORD2(v20) = DWORD2(v11);
    if ( v9 < SDWORD1(v20) )
      LODWORD(v15) = v9;
    DWORD1(v20) = v15;
    if ( v10 < (int)v11 )
      LODWORD(v11) = v10;
    LODWORD(v20) = v11;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *))(*v12 + 80LL))(v12, &v20);
    if ( v4 >= 0 )
    {
      v20 = *(_OWORD *)((__int64 (__fastcall *)(_QWORD **))(*a1)[5])(a1);
      CCellArrayManager::_NotifyCellArrayBoundsChange(a1, &v20, v16);
    }
  }
  return (unsigned int)v4;
}
