/*
 * XREFs of ?_InvalidateTargetModes@CDisplayData@@AEAAXPEAUDISPLAYCONFIG_PATH_INFO@@HI_N@Z @ 0x1800DF1E0
 * Callers:
 *     ?_SetViewColor@CDisplayData@@AEAAJHK@Z @ 0x1800E0034 (-_SetViewColor@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800E04AC (-_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDisplayData::_InvalidateTargetModes(
        CDisplayData *this,
        struct DISPLAYCONFIG_PATH_INFO *a2,
        int a3,
        int a4,
        bool a5)
{
  __int64 v5; // r10
  DISPLAYCONFIG_PATH_TARGET_INFO::$09E4E73C0D6DAE4B4650F20825997341 *p_modeInfoIdx; // rcx

  v5 = a3;
  if ( a3 > 0LL )
  {
    p_modeInfoIdx = (DISPLAYCONFIG_PATH_TARGET_INFO::$09E4E73C0D6DAE4B4650F20825997341 *)&a2->targetInfo.modeInfoIdx;
    do
    {
      if ( *((unsigned __int16 *)&p_modeInfoIdx[-5].1 + 1) == a4 )
      {
        p_modeInfoIdx->modeInfoIdx = -1;
        if ( a5 )
        {
          *(_QWORD *)&p_modeInfoIdx[4].modeInfoIdx = 0LL;
          p_modeInfoIdx[6].modeInfoIdx = 0;
        }
      }
      p_modeInfoIdx += 18;
      --v5;
    }
    while ( v5 );
  }
}
