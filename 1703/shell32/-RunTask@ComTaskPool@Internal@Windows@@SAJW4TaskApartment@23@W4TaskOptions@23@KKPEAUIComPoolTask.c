/*
 * XREFs of ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180025ECC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___ @ 0x180001DF4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___.c)
 *     ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x180025BA0 (-Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0c049b67b08204997431983f494014a1___ @ 0x180103984 (Windows--Internal--ComTaskPool--QueueTask__lambda_0c049b67b08204997431983f494014a1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_470f0cb0dacf82c24a68e20ef90d2bca___ @ 0x1801F34B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_470f0cb0dacf82c24a68e20ef90d2bca___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_80d95a154967a996deae7afec175a8ac___ @ 0x1801F3544 (Windows--Internal--ComTaskPool--QueueTask__lambda_80d95a154967a996deae7afec175a8ac___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7095b6390eb694df31c3541a7ffba58a___ @ 0x1801F822C (Windows--Internal--ComTaskPool--QueueTask__lambda_7095b6390eb694df31c3541a7ffba58a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___ @ 0x1801FFC78 (Windows--Internal--ComTaskPool--QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6d3457009f0a31f7f0c0f14f67eddd5c___ @ 0x1801FFCE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_6d3457009f0a31f7f0c0f14f67eddd5c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2c069c9f17c2f64dc60d3d27330bc2e1___ @ 0x1802504EC (Windows--Internal--ComTaskPool--QueueTask__lambda_2c069c9f17c2f64dc60d3d27330bc2e1___.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x18026BC04 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 *     SHLaunchPropSheet @ 0x18026C06C (SHLaunchPropSheet.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_05cc80e18f39b63939f011167309d649___ @ 0x1802971EC (Windows--Internal--ComTaskPool--QueueTask__lambda_05cc80e18f39b63939f011167309d649___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_41dc05d0b29c8075fd87de33bfd78e93___ @ 0x18034B4B0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_41dc05d0b29c8075fd87de33bfd78e93___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___ @ 0x1803627C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_183c6780391331a899f97b441430d141___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e31e8a155de67d1af5312145da161ac9___ @ 0x18037CC6C (Windows--Internal--ComTaskPool--QueueTask__lambda_e31e8a155de67d1af5312145da161ac9___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d9fca777b4e7c541a458591dec2b9086___ @ 0x1803C1A94 (Windows--Internal--ComTaskPool--QueueTask__lambda_d9fca777b4e7c541a458591dec2b9086___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___ @ 0x18040CEB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69d266a8e4b352ccfc30616d9c52df8b___ @ 0x18044D760 (Windows--Internal--ComTaskPool--QueueTask__lambda_69d266a8e4b352ccfc30616d9c52df8b___.c)
 *     BroadcastCabinetStateChangeAsync @ 0x18047B4A8 (BroadcastCabinetStateChangeAsync.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x18047B55C (BroadcastNavPaneSettingChangeAsync.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___ @ 0x1804B40C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1804D56DC (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 * Callees:
 *     ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800182C4 (-s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUI.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027408 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180027494 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z @ 0x1801F7C6C (-s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z.c)
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x1801F7D64 (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::RunTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        struct Windows::Internal::IComPoolTask *a5,
        __int64 *a6)
{
  struct Windows::Internal::IComPoolTask *v7; // rsi
  unsigned int v10; // edi
  unsigned int v11; // ebx
  unsigned int v12; // eax
  HRESULT ApartmentType; // eax
  unsigned int v15; // eax
  struct Windows::Internal::IComPoolTask *v16; // [rsp+30h] [rbp-58h] BYREF
  APTTYPE pAptType; // [rsp+38h] [rbp-50h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+3Ch] [rbp-4Ch] BYREF

  v7 = a5;
  v10 = a1;
  if ( a6 )
    *a6 = 0LL;
  v11 = a5 == 0LL ? 0x8007000E : 0;
  if ( a5 )
  {
    if ( a1 == 5 )
      v10 = 1;
    if ( v10 == 4 || (a2 & 0x80u) != 0 && (unsigned __int8)Windows::Internal::ComTaskPool::s_RunNested(v10) )
    {
      (*(void (__fastcall **)(struct Windows::Internal::IComPoolTask *))(*(_QWORD *)a5 + 24LL))(a5);
      return v11;
    }
    v16 = 0LL;
    if ( v10 == 3 )
    {
      v10 = 0;
      goto LABEL_10;
    }
    if ( v10 == 2 )
    {
      ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
      v11 = ApartmentType;
      if ( ApartmentType < 0 )
        goto LABEL_14;
      v10 = 0;
      if ( pAptType == APTTYPE_STA )
      {
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v16);
        v15 = Windows::Internal::ComTaskPool::s_AddThreadAffineWrapper(a5, &v16);
        v7 = v16;
        v11 = v15;
        goto LABEL_10;
      }
      if ( pAptType <= APTTYPE_STA )
      {
LABEL_26:
        v11 = -2147418113;
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v16);
        return v11;
      }
      if ( pAptType > APTTYPE_NA )
      {
        if ( pAptType != APTTYPE_MAINSTA )
          goto LABEL_26;
        goto LABEL_27;
      }
    }
LABEL_10:
    if ( (v11 & 0x80000000) == 0 )
    {
      if ( a4 )
        v12 = Windows::Internal::ComTaskPool::s_QueueDelayedTask(v10, a2, a3, a4, (__int64)v7, a6);
      else
        v12 = Windows::Internal::ComTaskPool::s_QueuePoolTask(v10, a2, a3, v7);
      v11 = v12;
    }
    goto LABEL_14;
  }
  return v11;
}
