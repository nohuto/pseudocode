/*
 * XREFs of ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImmersiveMonitor@@_N@Z @ 0x180505A2C
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180503780 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 * Callees:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1800378BC (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x180037D50 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x180144684 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionFromPoint(
        const struct tagPOINT *a1,
        CImmersiveMonitor *a2,
        char a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdx
  char *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-48h] BYREF
  char v13; // [rsp+34h] [rbp-44h] BYREF
  char v14; // [rsp+44h] [rbp-34h] BYREF

  v3 = 0;
  v7 = 1LL;
  while ( 1 )
  {
    SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)&v12);
    if ( (int)SnapLayoutHelpers::ComputeSnapTargetDataForRegion(v7, v8, a2, (__int64)&v12) >= 0 )
    {
      v9 = &v13;
      if ( !a3 )
        v9 = &v14;
      v11 = *(_OWORD *)v9;
      if ( Geometry::CRect::Contains((Geometry::CRect *)&v11, a1) )
        break;
    }
    if ( (unsigned __int64)++v7 >= 9 )
      return v3;
  }
  return v12;
}
