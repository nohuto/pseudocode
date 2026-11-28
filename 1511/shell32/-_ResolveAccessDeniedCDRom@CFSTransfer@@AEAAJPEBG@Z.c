/*
 * XREFs of ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z @ 0x18043EB08
 * Callers:
 *     ?_HandleAccessDeniedSrcCDRom@CFSTransfer@@AEAAJXZ @ 0x18043C548 (-_HandleAccessDeniedSrcCDRom@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x18043C67C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18001464C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSTransfer::_ResolveAccessDeniedCDRom(CFSTransfer *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  int DriveNumberW; // eax
  unsigned int v5; // [rsp+20h] [rbp-238h] BYREF
  unsigned int v6; // [rsp+24h] [rbp-234h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-230h] BYREF
  WCHAR szVolumeName[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 2555907;
  if ( a2 )
  {
    if ( *a2 )
    {
      DriveNumberW = PathGetDriveNumberW(a2);
      if ( DriveNumberW != -1
        && PathBuildRootW(&pszRoot, DriveNumberW)
        && GetVolumeNameForVolumeMountPointW(&pszRoot, szVolumeName, 0x104u) )
      {
        CDBurn_GetCDInfo(szVolumeName, &v5, &v6);
        if ( (v6 & 0x370) != 0 )
        {
          v2 = -2144927726;
          if ( (v6 & 0x360) != 0 )
          {
            if ( ((unsigned __int8)v6 & (unsigned __int8)v5 & 0x40) != 0
              || ((unsigned __int16)v6 & (unsigned __int16)v5 & 0x200) != 0 )
            {
              return (unsigned int)-2144927725;
            }
            else if ( ((unsigned __int8)v6 & (unsigned __int8)v5 & 0x20) != 0
                   || ((unsigned __int16)v6 & (unsigned __int16)v5 & 0x100) != 0 )
            {
              return (unsigned int)-2144927724;
            }
          }
        }
        else if ( (v6 & 7) != 0 )
        {
          v2 = -2144927729;
          if ( ((unsigned __int8)v6 & (unsigned __int8)v5 & 4) != 0 )
          {
            return (unsigned int)-2144927728;
          }
          else if ( ((unsigned __int8)v6 & (unsigned __int8)v5 & 2) != 0 )
          {
            return (unsigned int)-2144927727;
          }
        }
      }
    }
  }
  return v2;
}
