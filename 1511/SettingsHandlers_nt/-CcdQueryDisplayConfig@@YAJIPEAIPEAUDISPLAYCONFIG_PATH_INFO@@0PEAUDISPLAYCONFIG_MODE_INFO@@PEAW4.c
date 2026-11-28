/*
 * XREFs of ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18020E1F4
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800D5AC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800D80F8 (-_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ?CcdEmulateOldQDC@@YAKXZ @ 0x18020DDDC (-CcdEmulateOldQDC@@YAKXZ.c)
 */

__int64 __fastcall CcdQueryDisplayConfig(
        __int64 a1,
        unsigned int *a2,
        struct DISPLAYCONFIG_PATH_INFO *a3,
        unsigned int *a4,
        struct DISPLAYCONFIG_MODE_INFO *a5)
{
  unsigned __int32 DisplayConfig; // ebx

  DisplayConfig = QueryDisplayConfig(0x11u, a2, a3, a4, a5, 0LL);
  if ( !DisplayConfig && (unsigned int)CcdEmulateOldQDC() )
    qsort(a3, *a2, 0x48uLL, DisplayConfigModeSort);
  return DisplayConfig;
}
