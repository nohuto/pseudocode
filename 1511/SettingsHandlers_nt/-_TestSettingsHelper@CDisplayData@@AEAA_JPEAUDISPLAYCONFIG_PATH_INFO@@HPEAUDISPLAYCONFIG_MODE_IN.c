/*
 * XREFs of ?_TestSettingsHelper@CDisplayData@@AEAA_JPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_INFO@@HIPEA_N@Z @ 0x1800DB140
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800D5AC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 * Callees:
 *     ?CcdSetDisplayConfig@@YAJIQEBUDISPLAYCONFIG_PATH_INFO@@IPEAUDISPLAYCONFIG_MODE_INFO@@I@Z @ 0x18020E468 (-CcdSetDisplayConfig@@YAJIQEBUDISPLAYCONFIG_PATH_INFO@@IPEAUDISPLAYCONFIG_MODE_INFO@@I@Z.c)
 */

__int64 __fastcall CDisplayData::_TestSettingsHelper(
        CDisplayData *this,
        struct DISPLAYCONFIG_PATH_INFO *a2,
        unsigned int a3,
        struct DISPLAYCONFIG_MODE_INFO *a4,
        unsigned int a5,
        unsigned int a6,
        bool *a7)
{
  __int64 result; // rax

  *a7 = 0;
  result = (int)CcdSetDisplayConfig(a3, a2, a5, a4, 0x8060u);
  if ( (_DWORD)result )
    return (int)CcdSetDisplayConfig(a3, a2, a5, a4, 0x8460u);
  return result;
}
