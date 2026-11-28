/*
 * XREFs of ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x1802B4034
 * Callers:
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800B21A4 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _alloca_probe @ 0x18003FB10 (_alloca_probe.c)
 *     WwanProfileInit @ 0x180043F84 (WwanProfileInit.c)
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x1802B3ED8 (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 *     WwanProfileCleanup @ 0x1802B7280 (WwanProfileCleanup.c)
 */

__int64 __fastcall CMbnApiUtil::GetDefaultProfileName(CMbnApiUtil *this, struct _GUID *a2, BSTR *a3)
{
  int DefaultProfile; // eax
  unsigned int v7; // ebx
  PVOID *v8; // rcx
  OLECHAR psz[2712]; // [rsp+20h] [rbp-1568h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x58u, &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids);
  }
  *a3 = 0LL;
  memset_0(psz, 0, sizeof(psz));
  WwanProfileInit((__int64)psz);
  DefaultProfile = CMbnApiUtil::GetDefaultProfile(this, a2, (struct WWAN_PROFILE *)psz);
  v7 = DefaultProfile;
  if ( DefaultProfile >= 0 )
  {
    *a3 = SysAllocString(psz);
    WwanProfileCleanup(psz);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids);
    }
    return 0LL;
  }
  else
  {
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x59u,
          &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids,
          DefaultProfile);
        v8 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v8 != &WPP_GLOBAL_Control && *((_BYTE *)v8 + 25) >= 5u && (*((_DWORD *)v8 + 7) & 0x200) != 0 )
        WPP_SF_((TRACEHANDLE)v8[2], 0x5Au, &WPP_9913ef8a978a3a5bf124672fe8fe2e7d_Traceguids);
    }
    return v7;
  }
}
