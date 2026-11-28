/*
 * XREFs of ?_TestSettingsHelper@CDisplayData@@AEAA_JPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_INFO@@HIPEA_N@Z @ 0x1800E05E8
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800DAE60 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayData::_TestSettingsHelper(
        CDisplayData *this,
        struct DISPLAYCONFIG_PATH_INFO *a2,
        UINT32 a3,
        struct DISPLAYCONFIG_MODE_INFO *a4,
        UINT32 numModeInfoArrayElements,
        unsigned int a6,
        bool *a7)
{
  __int64 result; // rax

  *a7 = 0;
  result = SetDisplayConfig(a3, a2, numModeInfoArrayElements, a4, 0x8060u);
  if ( (_DWORD)result )
    return SetDisplayConfig(a3, a2, numModeInfoArrayElements, a4, 0x8460u);
  return result;
}
