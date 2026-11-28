/*
 * XREFs of ?CcdSetDisplayConfig@@YAJIQEBUDISPLAYCONFIG_PATH_INFO@@IPEAUDISPLAYCONFIG_MODE_INFO@@I@Z @ 0x18020E468
 * Callers:
 *     ?RevertSettings@CDisplayDataSingleton@@QEAAXXZ @ 0x1800C5AA0 (-RevertSettings@CDisplayDataSingleton@@QEAAXXZ.c)
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800D5AC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_TestSettingsHelper@CDisplayData@@AEAA_JPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_INFO@@HIPEA_N@Z @ 0x1800DB140 (-_TestSettingsHelper@CDisplayData@@AEAA_JPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_IN.c)
 * Callees:
 *     <none>
 */

LONG __fastcall CcdSetDisplayConfig(
        UINT32 a1,
        struct DISPLAYCONFIG_PATH_INFO *a2,
        UINT32 a3,
        struct DISPLAYCONFIG_MODE_INFO *a4,
        UINT32 a5)
{
  DISPLAYCONFIG_PATH_TARGET_INFO::$09E4E73C0D6DAE4B4650F20825997341 *p_modeInfoIdx; // r8
  __int64 v7; // rbx
  __int64 v8; // rax

  if ( a2 && a4 && a1 )
  {
    p_modeInfoIdx = (DISPLAYCONFIG_PATH_TARGET_INFO::$09E4E73C0D6DAE4B4650F20825997341 *)&a2->targetInfo.modeInfoIdx;
    v7 = a1;
    do
    {
      if ( (p_modeInfoIdx[9].modeInfoIdx & 1) != 0 )
      {
        if ( (a5 & 0x8000) != 0 )
        {
          v8 = *((unsigned __int16 *)&p_modeInfoIdx->1 + 1);
          if ( (unsigned int)v8 < a3 )
            a4[v8].infoType = DISPLAYCONFIG_MODE_INFO_TYPE_TARGET;
          if ( LOWORD(p_modeInfoIdx->modeInfoIdx) < a3 )
            a4[(unsigned __int64)LOWORD(p_modeInfoIdx->modeInfoIdx)].infoType = DISPLAYCONFIG_MODE_INFO_TYPE_DESKTOP_IMAGE;
        }
        else if ( p_modeInfoIdx->modeInfoIdx < a3 )
        {
          a4[(unsigned __int64)p_modeInfoIdx->modeInfoIdx].infoType = DISPLAYCONFIG_MODE_INFO_TYPE_TARGET;
        }
        if ( (a5 & 0x8010) != 0x8010 && p_modeInfoIdx[-5].modeInfoIdx < a3 )
          a4[(unsigned __int64)p_modeInfoIdx[-5].modeInfoIdx].infoType = DISPLAYCONFIG_MODE_INFO_TYPE_SOURCE;
      }
      p_modeInfoIdx += 18;
      --v7;
    }
    while ( v7 );
  }
  return SetDisplayConfig(a1, a2, a3, a4, a5);
}
