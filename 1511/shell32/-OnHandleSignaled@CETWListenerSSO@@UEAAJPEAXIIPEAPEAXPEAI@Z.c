/*
 * XREFs of ?OnHandleSignaled@CETWListenerSSO@@UEAAJPEAXIIPEAPEAXPEAI@Z @ 0x1803EBA50
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800146EC (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsProvidersChanged@CETWListener@@QEAA_NAEBV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@@Z @ 0x1805B00E0 (-IsProvidersChanged@CETWListener@@QEAA_NAEBV-$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V-$CSimpleArrayS.c)
 *     ?StartListener@CETWListener@@QEAAJAEBV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@Q6AXPEAU_EVENT_RECORD@@@Z@Z @ 0x1805B017C (-StartListener@CETWListener@@QEAAJAEBV-$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?StopListener@CETWListener@@QEAAJXZ @ 0x1805B04C8 (-StopListener@CETWListener@@QEAAJXZ.c)
 */

__int64 __fastcall CETWListenerSSO::OnHandleSignaled(
        CETWListenerSSO *this,
        void *a2,
        __int64 a3,
        __int64 a4,
        void **a5,
        unsigned int *a6)
{
  __int64 v6; // rdi
  int started; // ebx
  CETWListener *v9; // rdi
  _BYTE v11[32]; // [rsp+20h] [rbp-48h] BYREF

  v6 = *((_QWORD *)this + 4);
  memset(v11, 0, sizeof(v11));
  started = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 40LL))(v6, v11);
  if ( started >= 0 )
  {
    v9 = (CETWListener *)*((_QWORD *)this + 2);
    if ( v9 && (unsigned __int8)CETWListener::IsProvidersChanged(*((_QWORD *)this + 2), v11) )
    {
      started = CETWListener::StopListener(v9);
      if ( started < 0 )
        goto LABEL_8;
      started = CETWListener::StartListener(*((CETWListener **)this + 2));
    }
    if ( started >= 0 )
    {
      *a5 = (void *)*((_QWORD *)this + 3);
      *a6 = 1;
    }
  }
LABEL_8:
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)v11);
  return (unsigned int)started;
}
