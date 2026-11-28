/*
 * XREFs of ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x180125878
 * Callers:
 *     ?GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z @ 0x1801258E0 (-GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z.c)
 *     ?GetRankForApp@DesktopAppRankProvider@@UEAAJPEBGPEAI@Z @ 0x180125990 (-GetRankForApp@DesktopAppRankProvider@@UEAAJPEBGPEAI@Z.c)
 *     ?SetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGIIK@Z @ 0x18056E350 (-SetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGIIK@Z.c)
 * Callees:
 *     IsSameAppID @ 0x180125A04 (IsSameAppID.c)
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180125A38 (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 */

void __fastcall DesktopAppRankProvider::GetUaInfo(
        const struct _GUID *this,
        const unsigned __int16 *a2,
        struct tagUEMINFO *a3)
{
  const WCHAR *FileNameW; // rax

  *(_DWORD *)a3 = 36;
  *((_DWORD *)a3 + 1) = 63;
  UAQueryEntry(this, a2, a3);
  if ( !(*((unsigned int *)a3 + 6) + ((unsigned __int64)*((unsigned int *)a3 + 7) << 32)) )
  {
    FileNameW = PathFindFileNameW(a2);
    if ( CompareStringOrdinal(FileNameW, -1, L"EXPLORER.EXE", -1, 1) != 2 )
      *((_DWORD *)a3 + 2) = 0;
  }
  if ( (unsigned int)IsSameAppID(L"Microsoft.Windows.Desktop", a2) )
    *((_DWORD *)a3 + 8) = 1;
}
