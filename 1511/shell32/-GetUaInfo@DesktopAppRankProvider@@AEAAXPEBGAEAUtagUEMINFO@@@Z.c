/*
 * XREFs of ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x1801288C4
 * Callers:
 *     ?GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z @ 0x180128820 (-GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z.c)
 *     ?GetRankForApp@DesktopAppRankProvider@@UEAAJPEBGPEAI@Z @ 0x180128930 (-GetRankForApp@DesktopAppRankProvider@@UEAAJPEBGPEAI@Z.c)
 *     ?SetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGIIK@Z @ 0x1805A6010 (-SetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGIIK@Z.c)
 * Callees:
 *     IsSameAppID @ 0x1801289A4 (IsSameAppID.c)
 *     UAQueryEntry @ 0x1801289D8 (UAQueryEntry.c)
 */

void __fastcall DesktopAppRankProvider::GetUaInfo(
        DesktopAppRankProvider *this,
        unsigned __int16 *a2,
        struct tagUEMINFO *a3)
{
  const WCHAR *FileNameW; // rax

  *(_DWORD *)a3 = 36;
  *((_DWORD *)a3 + 1) = 63;
  UAQueryEntry((struct _GUID *)&UAIID_APPLICATIONS, a2, a3);
  if ( !(*((unsigned int *)a3 + 6) + ((unsigned __int64)*((unsigned int *)a3 + 7) << 32)) )
  {
    FileNameW = PathFindFileNameW(a2);
    if ( CompareStringOrdinal(FileNameW, -1, L"EXPLORER.EXE", -1, 1) != 2 )
      *((_DWORD *)a3 + 2) = 0;
  }
  if ( (unsigned int)IsSameAppID(L"Microsoft.Windows.Desktop", a2) )
    *((_DWORD *)a3 + 8) = 1;
}
