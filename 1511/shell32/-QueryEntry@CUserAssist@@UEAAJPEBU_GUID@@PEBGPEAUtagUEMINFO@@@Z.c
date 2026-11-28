/*
 * XREFs of ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008C0A0
 * Callers:
 *     UAQueryEntry @ 0x1801289D8 (UAQueryEntry.c)
 * Callees:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18008B658 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008E2EC (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x18008E390 (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18008E42C (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x18008E4E4 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x18008E590 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 */

__int64 __fastcall CUserAssist::QueryEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        struct tagUEMINFO *a4)
{
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-1078h] BYREF
  unsigned __int16 v7; // [rsp+38h] [rbp-1070h] BYREF
  unsigned __int16 v8[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v8, (__int64)a4, (struct CUADBLog **)SecuritySet) )
  {
    if ( (*((_BYTE *)a4 + 4) & 2) != 0 )
      *((_DWORD *)a4 + 3) = CUADBLog::GetCount(*(_QWORD *)SecuritySet, v8, 0LL);
    if ( (*((_BYTE *)a4 + 4) & 4) != 0 )
      *((_DWORD *)a4 + 4) = CUADBLog::GetCount(*(_QWORD *)SecuritySet, v8, 1LL);
    if ( (*((_BYTE *)a4 + 4) & 8) != 0 )
      *((_DWORD *)a4 + 5) = CUADBLog::GetUserTime(SecuritySet[0], v8);
    if ( (*((_BYTE *)a4 + 4) & 1) != 0 )
      *((_QWORD *)a4 + 3) = **(_QWORD **)&CUADBLog::GetFileTime(SecuritySet[0], &v7);
    if ( (*((_BYTE *)a4 + 4) & 0x10) != 0 )
      *((float *)a4 + 2) = CUADBLog::GetRelevance(SecuritySet[0], v8);
    if ( (*((_BYTE *)a4 + 4) & 0x20) != 0 )
      *((_DWORD *)a4 + 8) = CUADBLog::GetExcludeNewAppFromMFU(SecuritySet[0], v8);
  }
  return 0LL;
}
