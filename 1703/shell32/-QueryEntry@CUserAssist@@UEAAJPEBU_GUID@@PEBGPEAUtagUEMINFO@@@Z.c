/*
 * XREFs of ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1800120E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x1800122EC (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180012384 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x180012444 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x1800124E8 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x180012580 (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180012788 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

__int64 __fastcall CUserAssist::QueryEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        struct tagUEMINFO *a4)
{
  struct CUADBLog *v6; // [rsp+30h] [rbp-1078h] BYREF
  unsigned __int16 v7; // [rsp+38h] [rbp-1070h] BYREF
  unsigned __int16 v8[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v8, (unsigned int)a4, &v6) )
  {
    if ( (*((_BYTE *)a4 + 4) & 2) != 0 )
      *((_DWORD *)a4 + 3) = CUADBLog::GetCount(v6, v8, 0LL);
    if ( (*((_BYTE *)a4 + 4) & 4) != 0 )
      *((_DWORD *)a4 + 4) = CUADBLog::GetCount(v6, v8, 1LL);
    if ( (*((_BYTE *)a4 + 4) & 8) != 0 )
      *((_DWORD *)a4 + 5) = CUADBLog::GetUserTime(v6, v8);
    if ( (*((_BYTE *)a4 + 4) & 1) != 0 )
      *((_QWORD *)a4 + 3) = **(_QWORD **)&CUADBLog::GetFileTime(v6, &v7);
    if ( (*((_BYTE *)a4 + 4) & 0x10) != 0 )
      *((float *)a4 + 2) = CUADBLog::GetRelevance(v6, v8);
    if ( (*((_BYTE *)a4 + 4) & 0x20) != 0 )
      *((_DWORD *)a4 + 8) = CUADBLog::GetExcludeNewAppFromMFU(v6, v8);
  }
  return 0LL;
}
