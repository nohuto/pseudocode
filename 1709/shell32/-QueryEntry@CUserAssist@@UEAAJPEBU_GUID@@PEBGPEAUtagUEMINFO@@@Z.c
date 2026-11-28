/*
 * XREFs of ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1800C5820
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x180019CE8 (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180075748 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x1800C78F0 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x1800C7994 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x180456878 (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x180456910 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 */

__int64 __fastcall CUserAssist::QueryEntry(
        CUserAssist *this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        struct tagUEMINFO *a4)
{
  struct CUADBLog *v6; // [rsp+30h] [rbp-1078h] BYREF
  unsigned __int16 v7; // [rsp+38h] [rbp-1070h] BYREF
  unsigned __int16 v8[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v8, (__int64)a4, &v6) )
  {
    if ( (*((_BYTE *)a4 + 4) & 2) != 0 )
      *((_DWORD *)a4 + 3) = CUADBLog::GetCount(v6, v8, 0);
    if ( (*((_BYTE *)a4 + 4) & 4) != 0 )
      *((_DWORD *)a4 + 4) = CUADBLog::GetCount(v6, v8, 1u);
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
