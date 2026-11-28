/*
 * XREFs of RegGetValueString @ 0x1801EB0DC
 * Callers:
 *     CheckWinIniForAssocs @ 0x18001DA20 (CheckWinIniForAssocs.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180186BB8 (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x1801E4384 (-Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x180235BB4 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z @ 0x180258FB8 (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall RegGetValueString(
        HKEY a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v9; // ebx

  v9 = 0;
  if ( !GetSystemMetrics(67) )
    return SHRegGetStringEx(a1, a2, a3, 2u, a4, a5) == 0;
  return v9;
}
