/*
 * XREFs of ?_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z @ 0x1800DE8AC
 * Callers:
 *     ?GetViewColor@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800D9420 (-GetViewColor@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z @ 0x1800DA410 (-GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z.c)
 *     ?_PathSourcesAreSame@CDisplayData@@AEAA_NHH_N@Z @ 0x1800DFD3C (-_PathSourcesAreSame@CDisplayData@@AEAA_NHH_N@Z.c)
 *     ?_SetViewColor@CDisplayData@@AEAAJHK@Z @ 0x1800E0034 (-_SetViewColor@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewOrientation@CDisplayData@@AEAAJHK@Z @ 0x1800E01C4 (-_SetViewOrientation@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800E0378 (-_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 *     ?_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800E04AC (-_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

struct DISPLAYCONFIG_MODE_INFO *__fastcall CDisplayData::_GetSourceModeInfo(CDisplayData *this, int a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax

  v3 = 0LL;
  if ( a3 )
  {
    v4 = 9LL * a2;
    v5 = *((_QWORD *)this + 5);
    if ( *(_WORD *)(v5 + 8 * v4 + 14) != 0xFFFF )
      return (struct DISPLAYCONFIG_MODE_INFO *)(*((_QWORD *)this + 6)
                                              + ((unsigned __int64)*(unsigned __int16 *)(v5 + 8 * v4 + 14) << 6));
  }
  else
  {
    v6 = *((_QWORD *)this + 7);
    if ( *(_WORD *)(v6 + 72LL * a2 + 14) != 0xFFFF )
      return (struct DISPLAYCONFIG_MODE_INFO *)(*((_QWORD *)this + 8)
                                              + ((unsigned __int64)*(unsigned __int16 *)(v6 + 72LL * a2 + 14) << 6));
  }
  return (struct DISPLAYCONFIG_MODE_INFO *)v3;
}
