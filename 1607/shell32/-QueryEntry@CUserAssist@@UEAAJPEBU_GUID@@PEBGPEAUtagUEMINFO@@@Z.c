/*
 * XREFs of ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18009A530
 * Callers:
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180125A38 (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180098AD0 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x180098B88 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x180098C34 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x180098CD0 (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x180098D84 (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18009B0D8 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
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
      *((_DWORD *)a4 + 3) = CUADBLog::GetCount(v6, v8, 0);
    if ( (*((_BYTE *)a4 + 4) & 4) != 0 )
      *((_DWORD *)a4 + 4) = CUADBLog::GetCount(v6, v8, 1);
    if ( (*((_BYTE *)a4 + 4) & 8) != 0 )
      *((_DWORD *)a4 + 5) = CUADBLog::GetUserTime(v6, v8);
    if ( (*((_BYTE *)a4 + 4) & 1) != 0 )
      *((_QWORD *)a4 + 3) = **(_QWORD **)&CUADBLog::GetFileTime(v6, &v7, v8);
    if ( (*((_BYTE *)a4 + 4) & 0x10) != 0 )
      *((float *)a4 + 2) = CUADBLog::GetRelevance(v6, v8);
    if ( (*((_BYTE *)a4 + 4) & 0x20) != 0 )
      *((_DWORD *)a4 + 8) = CUADBLog::GetExcludeNewAppFromMFU(v6, v8);
  }
  return 0LL;
}
