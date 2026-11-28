/*
 * XREFs of ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x1800379CC
 * Callers:
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1800378BC (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 * Callees:
 *     ?HasVerticalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x180037AC0 (-HasVerticalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ.c)
 *     ?HasCornerTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x180505B38 (-HasCornerTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ.c)
 *     ?HasHorizontalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x180505B6C (-HasHorizontalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ.c)
 */

void __fastcall SnapLayoutHelpers::ExtendToMonitorEdges(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r11
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  bool v12; // al
  _DWORD *v13; // r9
  _DWORD *v14; // r11
  bool HasVerticalTargets; // al
  _DWORD *v16; // r9
  _DWORD *v17; // r11
  bool HasCornerTargets; // al
  bool HasHorizontalTargets; // al
  __int64 v20; // r9
  __int64 v21; // r11
  __int64 v22; // r8

  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      HasHorizontalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
      goto LABEL_37;
    }
    if ( a2 != 3 )
    {
      if ( a2 == 4 )
      {
LABEL_9:
        if ( !SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3)
          || *(_DWORD *)(a3 + 16) && *(float *)(a3 + 24) != 0.0 )
        {
          goto LABEL_12;
        }
        *(_DWORD *)(v3 + 4) = *(_DWORD *)(v4 + 4);
LABEL_34:
        *(_DWORD *)(v3 + 12) = *(_DWORD *)(v4 + 12);
        goto LABEL_12;
      }
      if ( a2 != 5 )
      {
        if ( a2 == 6 )
        {
          HasCornerTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
          goto LABEL_31;
        }
        if ( a2 != 7 )
        {
          if ( a2 != 8 )
            goto LABEL_12;
          goto LABEL_9;
        }
      }
      HasCornerTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
LABEL_31:
      if ( !HasCornerTargets )
        goto LABEL_12;
      goto LABEL_34;
    }
  }
  HasHorizontalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
LABEL_37:
  if ( HasHorizontalTargets )
    *(_DWORD *)(v20 + 4) = *(_DWORD *)(v21 + 4);
LABEL_12:
  v5 = a2 - 1;
  if ( !v5 )
    goto LABEL_28;
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        HasVerticalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
        goto LABEL_25;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 != 1 )
              return;
            v12 = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasVerticalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
            goto LABEL_21;
          }
LABEL_28:
          v12 = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
LABEL_21:
          if ( v12 )
            *v13 = *v14;
          return;
        }
        goto LABEL_39;
      }
    }
    HasVerticalTargets = SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3);
LABEL_25:
    if ( !HasVerticalTargets )
      return;
LABEL_26:
    v16[2] = v17[2];
    return;
  }
LABEL_39:
  if ( SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets((SnapLayoutHelpers::SNAP_TARGET_METRICS *)a3)
    && (!*(_DWORD *)(v22 + 32) || *(float *)(v22 + 40) == 0.0) )
  {
    *v16 = *v17;
    goto LABEL_26;
  }
}
