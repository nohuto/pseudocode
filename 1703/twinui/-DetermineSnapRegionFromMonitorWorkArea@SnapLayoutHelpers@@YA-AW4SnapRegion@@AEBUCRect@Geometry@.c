/*
 * XREFs of ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180426C4C
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x1804220B8 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x180423828 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Ge.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x180426B8C (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x180426EB8 (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x180428254 (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800B92D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x18042615C (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 *     ?ComputeSnapErrorThresholdForMonitor@SnapLayoutHelpers@@YAHPEAUIImmersiveMonitor@@@Z @ 0x180426224 (-ComputeSnapErrorThresholdForMonitor@SnapLayoutHelpers@@YAHPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(
        Geometry::CRect *rcWindow,
        IImmersiveMonitor *pMonitor)
{
  unsigned int v4; // ebx
  HRESULT (__fastcall *GetWorkArea)(IImmersiveMonitor *, tagRECT *); // rax
  HRESULT v6; // eax
  int v7; // eax
  int top; // r10d
  int left; // r12d
  int right; // r14d
  unsigned int v11; // edx
  unsigned int v12; // edi
  int bottom; // esi
  unsigned int v14; // r9d
  unsigned int v15; // r8d
  int v16; // edi
  Geometry::CRect rcWorkArea; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0;
  GetWorkArea = pMonitor->GetWorkArea;
  rcWorkArea = 0LL;
  v6 = GetWorkArea(pMonitor, &rcWorkArea);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x108u, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v6);
    return v4;
  }
  if ( Geometry::CRect::IsEmpty(rcWindow) )
    return v4;
  v7 = SnapLayoutHelpers::ComputeSnapErrorThresholdForMonitor(pMonitor);
  top = rcWindow->top;
  left = rcWindow->left;
  right = rcWindow->right;
  v11 = 2 * v7;
  v12 = v7 + rcWindow->left - rcWorkArea.left;
  bottom = rcWindow->bottom;
  v14 = v7 + right - rcWorkArea.right;
  v15 = v7 + bottom - rcWorkArea.bottom;
  if ( v7 + top - rcWorkArea.top > (unsigned int)(2 * v7) )
  {
    if ( v15 > v11 )
      return v4;
    if ( v12 <= v11 && v14 <= v11 && top > rcWorkArea.top )
      return 6;
    if ( left >= rcWorkArea.left && v14 <= v11 && top > rcWorkArea.top )
    {
      v16 = 5;
      return v16 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled() != 0);
    }
    if ( v12 <= v11 && right < rcWorkArea.right && top > rcWorkArea.top )
    {
      v16 = 7;
      return v16 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled() != 0);
    }
  }
  else
  {
    if ( v12 <= v11 )
    {
      if ( v14 <= v11 && bottom < rcWorkArea.bottom )
        return 2;
      if ( right < rcWorkArea.right && bottom < rcWorkArea.bottom && v15 > v11 )
      {
        v16 = 1;
        return v16 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled() != 0);
      }
    }
    if ( left > rcWorkArea.left && v14 <= v11 && bottom < rcWorkArea.bottom && v15 > v11 )
    {
      v16 = 3;
      return v16 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled() != 0);
    }
    if ( v12 > v11 || right >= rcWorkArea.right || v15 > v11 )
    {
      if ( left > rcWorkArea.left && v14 <= v11 && v15 <= v11 )
        return 4;
    }
    else
    {
      return 8;
    }
  }
  return v4;
}
