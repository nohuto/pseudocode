/*
 * XREFs of ?_PathSourcesAreSame@CDisplayData@@AEAA_NHH_N@Z @ 0x1800DFD3C
 * Callers:
 *     ?ArePathsChanged@CDisplayData@@UEAAHXZ @ 0x1800D86C0 (-ArePathsChanged@CDisplayData@@UEAAHXZ.c)
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800DD634 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ?_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z @ 0x1800DE774 (-_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z.c)
 *     ?_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z @ 0x1800DE8AC (-_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z.c)
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF21C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 */

bool __fastcall CDisplayData::_PathSourcesAreSame(CDisplayData *this, int a2, int a3, char a4)
{
  char v6; // r9
  unsigned __int8 v7; // r9
  int v8; // r11d
  int v9; // esi
  int v10; // r8d
  struct DISPLAYCONFIG_PATH_INFO *PathInfo; // rax
  int v12; // r8d
  __int64 v13; // r10
  int v14; // r11d
  bool result; // al
  int v16; // ecx
  int modeInfoIdx; // eax
  struct DISPLAYCONFIG_MODE_INFO *SourceModeInfo; // rax
  __int64 v19; // r11

  result = 0;
  if ( (unsigned __int8)CDisplayData::_IsPathActive(this, a2, a4)
    && (unsigned __int8)CDisplayData::_IsPathActive(this, a3, v6) )
  {
    v9 = v7;
    CDisplayData::_GetPathInfo(this, v8, v7);
    PathInfo = CDisplayData::_GetPathInfo(this, a3, v10);
    if ( *(_QWORD *)v13 == *(_QWORD *)&PathInfo->sourceInfo.adapterId && *(_DWORD *)(v13 + 8) == PathInfo->sourceInfo.id )
      return 1;
    v16 = (unsigned __int16)*(_DWORD *)(v13 + 12);
    if ( v16 != 0xFFFF )
    {
      modeInfoIdx = (unsigned __int16)PathInfo->sourceInfo.modeInfoIdx;
      if ( modeInfoIdx != 0xFFFF && v16 == modeInfoIdx )
        return 1;
    }
    CDisplayData::_GetSourceModeInfo(this, v14, v12);
    SourceModeInfo = CDisplayData::_GetSourceModeInfo(this, a3, v9);
    if ( v19 )
    {
      if ( SourceModeInfo
        && *(_DWORD *)(v19 + 28) == SourceModeInfo->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator
        && *(_DWORD *)(v19 + 32) == SourceModeInfo->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator )
      {
        return 1;
      }
    }
  }
  return result;
}
