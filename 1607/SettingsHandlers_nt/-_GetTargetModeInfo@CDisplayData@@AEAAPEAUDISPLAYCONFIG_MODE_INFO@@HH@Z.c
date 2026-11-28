/*
 * XREFs of ?_GetTargetModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z @ 0x1800DEC98
 * Callers:
 *     ?_SetViewOrientation@CDisplayData@@AEAAJHK@Z @ 0x1800E01C4 (-_SetViewOrientation@CDisplayData@@AEAAJHK@Z.c)
 * Callees:
 *     <none>
 */

struct DISPLAYCONFIG_MODE_INFO *__fastcall CDisplayData::_GetTargetModeInfo(CDisplayData *this, int a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rax

  v2 = 0LL;
  v3 = 9LL * a2;
  v4 = *((_QWORD *)this + 5);
  if ( *(_WORD *)(v4 + 8 * v3 + 34) != 0xFFFF )
    return (struct DISPLAYCONFIG_MODE_INFO *)(*((_QWORD *)this + 6)
                                            + ((unsigned __int64)*(unsigned __int16 *)(v4 + 8 * v3 + 34) << 6));
  return (struct DISPLAYCONFIG_MODE_INFO *)v2;
}
