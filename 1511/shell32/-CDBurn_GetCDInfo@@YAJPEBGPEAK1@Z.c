/*
 * XREFs of ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18001464C
 * Callers:
 *     SHELL32_CDBurn_GetCDInfo @ 0x180014640 (SHELL32_CDBurn_GetCDInfo.c)
 *     ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x180149700 (-GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x18037A240 (-GetAutorunContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x18037AD50 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x18037AE60 (-GetMTPTDriveType@CMtPtLocal@@UEAAKXZ.c)
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z @ 0x18043EB08 (-_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x1800CA848 (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1802328E8 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 */

__int64 __fastcall CDBurn_GetCDInfo(const unsigned __int16 *a1, unsigned int *a2, unsigned int *a3)
{
  int CachedDriveInfo; // ebx
  char v7; // r8
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0;
  *a3 = 0;
  CachedDriveInfo = CCDBurn::_GetCachedDriveInfo(a1, a2, 0LL, 0LL);
  if ( CachedDriveInfo >= 0 && CCDBurn::_GetCachedMediaInfo(a1, L"Media Type", &v8, 4u) >= 0 )
  {
    v7 = v8;
    *a3 = v8;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_Sd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        61,
        (unsigned int)&WPP_c976f355a055615e20dd04c029177930_Traceguids,
        (unsigned int)L"Media Type",
        v7);
  }
  return (unsigned int)CachedDriveInfo;
}
