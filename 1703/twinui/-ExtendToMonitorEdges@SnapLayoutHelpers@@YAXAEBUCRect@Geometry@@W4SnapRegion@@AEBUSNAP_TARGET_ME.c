/*
 * XREFs of ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x180427018
 * Callers:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x180426264 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 * Callees:
 *     ?HasCornerTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x180427620 (-HasCornerTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ.c)
 *     ?HasHorizontalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x18042764C (-HasHorizontalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ.c)
 *     ?HasVerticalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x18042772C (-HasVerticalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ.c)
 */

void __fastcall SnapLayoutHelpers::ExtendToMonitorEdges(
        const Geometry::CRect *rcDisplay,
        SnapRegion region,
        SnapLayoutHelpers::SNAP_TARGET_METRICS *metrics,
        Geometry::CRect *prcTarget)
{
  __int64 v4; // r9
  __int64 v5; // r11
  bool HasCornerTargets; // al
  bool HasHorizontalTargets; // al
  __int64 v8; // r9
  __int64 v9; // r11
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  bool v17; // al
  _DWORD *v18; // r9
  _DWORD *v19; // r11
  bool HasVerticalTargets; // al
  _DWORD *v21; // r9
  _DWORD *v22; // r11
  __int64 v23; // r8

  switch ( region )
  {
    case 1:
      goto LABEL_18;
    case 2:
      HasHorizontalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets(metrics);
      goto LABEL_19;
    case 3:
LABEL_18:
      HasHorizontalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets(metrics);
LABEL_19:
      if ( HasHorizontalTargets )
        *(_DWORD *)(v8 + 4) = *(_DWORD *)(v9 + 4);
      goto LABEL_21;
    case 4:
      goto LABEL_9;
    case 5:
      goto LABEL_14;
    case 6:
      HasCornerTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets(metrics);
      goto LABEL_15;
    case 7:
LABEL_14:
      HasCornerTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets(metrics);
LABEL_15:
      if ( !HasCornerTargets )
        goto LABEL_21;
      goto LABEL_16;
  }
  if ( region != 8 )
    goto LABEL_21;
LABEL_9:
  if ( SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets(metrics)
    && (!metrics->verticalTargetMetrics.mouseTargetEdgeMargins
     || metrics->verticalTargetMetrics.touchTargetMargins == 0.0) )
  {
    *(_DWORD *)(v4 + 4) = *(_DWORD *)(v5 + 4);
LABEL_16:
    *(_DWORD *)(v4 + 12) = *(_DWORD *)(v5 + 12);
  }
LABEL_21:
  v10 = region - 1;
  if ( !v10 )
    goto LABEL_38;
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        HasVerticalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets(metrics);
        goto LABEL_32;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 != 1 )
              return;
            v17 = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets(metrics);
            goto LABEL_39;
          }
LABEL_38:
          v17 = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets(metrics);
LABEL_39:
          if ( v17 )
            *v18 = *v19;
          return;
        }
        goto LABEL_34;
      }
    }
    HasVerticalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets(metrics);
LABEL_32:
    if ( !HasVerticalTargets )
      return;
    goto LABEL_33;
  }
LABEL_34:
  if ( SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets(metrics)
    && (!*(_DWORD *)(v23 + 32) || *(float *)(v23 + 40) == 0.0) )
  {
    *v21 = *v22;
LABEL_33:
    v21[2] = v22[2];
  }
}
