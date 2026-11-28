/*
 * XREFs of ?SetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGIIK@Z @ 0x18056E350
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x180125878 (-GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?UASetEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18056E418 (-UASetEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 */

__int64 __fastcall DesktopAppRankProvider::SetGranularUsageData(
        DesktopAppRankProvider *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  const struct _GUID *v8; // rcx
  const struct _GUID *v9; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v12[4]; // [rsp+28h] [rbp-38h] BYREF
  int v13; // [rsp+2Ch] [rbp-34h]
  int v14; // [rsp+34h] [rbp-2Ch]
  int v15; // [rsp+38h] [rbp-28h]
  unsigned int v16; // [rsp+3Ch] [rbp-24h]
  const struct _GUID *v17; // [rsp+40h] [rbp-20h]

  memset_0(v12, 0, 0x24uLL);
  DesktopAppRankProvider::GetUaInfo(v8, a2, (struct tagUEMINFO *)v12);
  v16 = a5;
  v13 = 14;
  v14 = a3;
  v15 = a4;
  v9 = (const struct _GUID *)((unsigned int)v17 + ((unsigned __int64)HIDWORD(v17) << 32));
  if ( !v9 )
  {
    v13 = 15;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = (const struct _GUID *)((HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32)
                              - 6048000000000LL
                              + SystemTimeAsFileTime.dwLowDateTime);
    v17 = v9;
  }
  UASetEntry(v9, a2, (struct tagUEMINFO *)v12);
  return 0LL;
}
