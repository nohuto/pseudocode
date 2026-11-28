/*
 * XREFs of ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18024252C
 * Callers:
 *     ?_DetermineIfMbnIsConnectable@CInternetSharingSingleton@DataModel@SystemSettings@@IEAAXXZ @ 0x180077C24 (-_DetermineIfMbnIsConnectable@CInternetSharingSingleton@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A57EC (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     WwanProfileInit @ 0x180016BA4 (WwanProfileInit.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x1802423C0 (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 *     WwanProfileCleanup @ 0x180245714 (WwanProfileCleanup.c)
 */

__int64 __fastcall CMbnApiUtil::GetDefaultProfileName(CMbnApiUtil *this, struct _GUID *a2, BSTR *a3)
{
  int DefaultProfile; // eax
  unsigned int v7; // ebx
  PVOID *v8; // rcx
  OLECHAR psz[256]; // [rsp+20h] [rbp-1518h] BYREF
  _BYTE v11[4832]; // [rsp+220h] [rbp-1318h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x58u, &WPP_8496a497b310a0946de9732c767932bd_Traceguids);
  }
  *a3 = 0LL;
  memset_0(psz, 0, sizeof(psz));
  memset_0(v11, 0, 0x12D8uLL);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, &WPP_8496a497b310a0946de9732c767932bd_Traceguids);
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
          &WPP_8496a497b310a0946de9732c767932bd_Traceguids,
          DefaultProfile);
        v8 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v8 != &WPP_GLOBAL_Control && *((_BYTE *)v8 + 25) >= 5u && (*((_DWORD *)v8 + 7) & 0x200) != 0 )
        WPP_SF_((TRACEHANDLE)v8[2], 0x5Au, &WPP_8496a497b310a0946de9732c767932bd_Traceguids);
    }
    return v7;
  }
}
