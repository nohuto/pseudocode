/*
 * XREFs of ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800BCD8C
 * Callers:
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800BC26C (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800BCE78 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800BD084 (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall GetWlanNetworkProfileName(GUID *pInterfaceGuid, unsigned __int16 **a2)
{
  signed int v4; // eax
  int v5; // ebx
  signed int v6; // eax
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned __int64 v10; // r9
  PDWORD pdwDataSize; // [rsp+20h] [rbp-48h]
  HANDLE phClientHandle; // [rsp+40h] [rbp-28h] BYREF
  DWORD pdwNegotiatedVersion; // [rsp+78h] [rbp+10h] BYREF
  DWORD v15; // [rsp+80h] [rbp+18h] BYREF
  PVOID pMemory; // [rsp+88h] [rbp+20h] BYREF

  *a2 = 0LL;
  v4 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, &phClientHandle);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    v6 = WlanQueryInterface(
           phClientHandle,
           pInterfaceGuid,
           wlan_intf_opcode_current_connection,
           0LL,
           &v15,
           &pMemory,
           0LL);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v5 >= 0 )
    {
      *((_WORD *)pMemory + 259) = 0;
      v9 = (const unsigned __int16 *)((char *)pMemory + 8);
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v9, v10, (__int64)pdwDataSize, a2);
      WlanFreeMemory(pMemory);
    }
    WlanCloseHandle(phClientHandle, 0LL);
  }
  return (unsigned int)v5;
}
