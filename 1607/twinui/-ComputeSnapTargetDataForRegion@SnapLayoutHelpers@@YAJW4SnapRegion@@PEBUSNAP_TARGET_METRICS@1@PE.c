/*
 * XREFs of ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1800378BC
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x18003747C (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180503780 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImmersiveMonitor@@_N@Z @ 0x180505A2C (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImm.c)
 * Callees:
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x1800379CC (-ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_ME.c)
 *     ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x180037AE4 (-ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRIC.c)
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ @ 0x180037D80 (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x180037DE8 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180072FA0 (-GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapLayoutHelpers::ComputeSnapTargetDataForRegion(
        unsigned int a1,
        __int64 a2,
        CImmersiveMonitor *a3,
        __int64 a4)
{
  SnapLayoutHelpers *v7; // rcx
  __int128 *v8; // r15
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rax
  int (*v12)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int DisplayRect; // eax
  unsigned int v14; // ebx
  __int128 v15; // xmm1
  __int64 v16; // r8
  __int128 v17; // xmm0
  __int64 result; // rax
  __int128 v19; // xmm1
  __int128 v20; // [rsp+20h] [rbp-40h] BYREF
  __int128 v21; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT v22; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset((SnapLayoutHelpers::SNAP_TARGET_DATA *)a4);
  v8 = &xmmword_180781918;
  if ( !SnapLayoutHelpers::AreQuadrantsEnabled(v7) )
    v8 = &xmmword_180781948;
  v9 = SnapLayoutHelpers::ComputeSnapTargetDataForRegionHelper(a1, v8, a3, a4);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x321,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v9,
      v20);
    return v10;
  }
  else
  {
    v11 = *(_QWORD *)a3;
    *(_QWORD *)&v22.left = 0LL;
    *(_QWORD *)&v22.right = 0LL;
    v12 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(v11 + 72);
    if ( v12 == CImmersiveMonitor::GetDisplayRect )
      DisplayRect = CImmersiveMonitor::GetDisplayRect(a3, &v22);
    else
      DisplayRect = ((__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))v12)(a3, &v22);
    v14 = DisplayRect;
    if ( DisplayRect < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x325,
        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        (const char *)(unsigned int)DisplayRect,
        v20);
      return v14;
    }
    else
    {
      v15 = *(_OWORD *)(a4 + 4);
      v20 = *(_OWORD *)(a4 + 20);
      v21 = v15;
      SnapLayoutHelpers::ExtendToMonitorEdges(&v22, a1, v8, &v20);
      SnapLayoutHelpers::ExtendToMonitorEdges(&v22, a1, v16, &v21);
      v17 = v20;
      *(_DWORD *)a4 = a1;
      result = 0LL;
      v19 = v21;
      *(_OWORD *)(a4 + 20) = v17;
      *(_OWORD *)(a4 + 4) = v19;
    }
  }
  return result;
}
