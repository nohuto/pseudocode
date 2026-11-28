/*
 * XREFs of ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027408
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___ @ 0x180001DF4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_acceda5bcaf4fb6e0acf8085fcd58448___.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180018760 (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x180025BA0 (-Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180025ECC (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??_ECThread@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x180026C90 (--_ECThread@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     ?s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z @ 0x180027628 (-s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18002770C (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0c049b67b08204997431983f494014a1___ @ 0x180103984 (Windows--Internal--ComTaskPool--QueueTask__lambda_0c049b67b08204997431983f494014a1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_470f0cb0dacf82c24a68e20ef90d2bca___ @ 0x1801F34B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_470f0cb0dacf82c24a68e20ef90d2bca___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_80d95a154967a996deae7afec175a8ac___ @ 0x1801F3544 (Windows--Internal--ComTaskPool--QueueTask__lambda_80d95a154967a996deae7afec175a8ac___.c)
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1801F44B0 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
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
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
