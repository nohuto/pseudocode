/*
 * XREFs of ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180179128
 * Callers:
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x180042174 (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18005AB94 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x18005C544 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Ge.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x18005D77C (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1800E92EC (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x180037DE8 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 *     ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x180072400 (-GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(LONG *a1, CImmersiveMonitor *a2)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(CImmersiveMonitor *, struct tagRECT *); // rax
  int WorkArea; // eax
  __int64 v7; // rax
  int v8; // edi
  __int64 (__fastcall *v9)(CImmersiveMonitor *, unsigned int *, unsigned int *); // rax
  int EffectiveDpi; // eax
  SnapLayoutHelpers *v11; // rcx
  int v12; // r8d
  LONG v13; // r10d
  enum _TABLETMODESTATE *v14; // rdx
  LONG v15; // r13d
  LONG v16; // r15d
  LONG v17; // esi
  bool v18; // r9
  bool v19; // r8
  int nNumerator; // [rsp+20h] [rbp-30h] BYREF
  int v22; // [rsp+24h] [rbp-2Ch]
  unsigned int v23; // [rsp+28h] [rbp-28h] BYREF
  struct tagRECT v24; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v4 = 0;
  v5 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct tagRECT *))(*(_QWORD *)a2 + 88LL);
  v24 = 0LL;
  if ( v5 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(a2, &v24);
  else
    WorkArea = v5(a2, &v24);
  if ( WorkArea < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x108,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)WorkArea);
    return v4;
  }
  if ( *a1 < a1[2] && a1[1] < a1[3] )
  {
    v7 = *(_QWORD *)a2;
    v8 = 5;
    v22 = 5;
    v9 = *(__int64 (__fastcall **)(CImmersiveMonitor *, unsigned int *, unsigned int *))(v7 + 112);
    if ( v9 == CImmersiveMonitor::GetEffectiveDpi )
      EffectiveDpi = CImmersiveMonitor::GetEffectiveDpi(a2, (unsigned int *)&nNumerator, &v23);
    else
      EffectiveDpi = v9(a2, (unsigned int *)&nNumerator, &v23);
    if ( EffectiveDpi < 0 )
    {
      v12 = 5;
    }
    else
    {
      v12 = MulDiv(5, nNumerator, 96);
      v22 = v12;
    }
    v13 = a1[1];
    v14 = (enum _TABLETMODESTATE *)(unsigned int)(2 * v12);
    v15 = *a1;
    v16 = a1[2];
    v17 = a1[3];
    LOBYTE(v11) = v12 + v13 - v24.top <= (unsigned int)v14;
    v18 = v12 + *a1 - v24.left <= (unsigned int)v14;
    v19 = v12 + v16 - v24.right <= (unsigned int)v14;
    if ( (_BYTE)v11 )
    {
      if ( v18 )
      {
        if ( v19 && v17 < v24.bottom )
          return 2;
        if ( v17 < v24.bottom && v16 < v24.right && v22 + v17 - v24.bottom > (unsigned int)v14 )
        {
          v8 = 1;
          return v8 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v11, v14) != 0);
        }
      }
      if ( v15 > v24.left && v19 && v17 < v24.bottom && v22 + v17 - v24.bottom > (unsigned int)v14 )
      {
        v8 = 3;
        return v8 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v11, v14) != 0);
      }
      if ( v18 && v16 < v24.right && v22 + v17 - v24.bottom <= (unsigned int)v14 )
      {
        return 8;
      }
      else if ( v15 > v24.left && v19 && v22 + v17 - v24.bottom <= (unsigned int)v14 )
      {
        return 4;
      }
    }
    else if ( v22 + v17 - v24.bottom <= (unsigned int)v14 )
    {
      if ( v18 && v19 && v13 > v24.top )
      {
        return 6;
      }
      else
      {
        if ( v15 >= v24.left && v19 && v13 > v24.top )
          return v8 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v11, v14) != 0);
        if ( v18 && v16 < v24.right && v13 > v24.top )
        {
          v8 = 7;
          return v8 & (unsigned int)-(SnapLayoutHelpers::AreQuadrantsEnabled(v11, v14) != 0);
        }
      }
    }
  }
  return v4;
}
