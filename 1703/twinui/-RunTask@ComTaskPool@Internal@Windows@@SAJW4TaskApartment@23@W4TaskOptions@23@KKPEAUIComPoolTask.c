/*
 * XREFs of ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ccd58a5af3934af6274dee5937c4f598___ @ 0x180012564 (Windows--Internal--ComTaskPool--QueueTask__lambda_ccd58a5af3934af6274dee5937c4f598___.c)
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z @ 0x180014E70 (-OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x18001E358 (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x1800252C0 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180025420 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_W.c)
 *     CreationThreadDispatcher::RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800274AC (CreationThreadDispatcher--RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_a12138ce69fb1c8e0e7d21482d4e0404___ @ 0x18002EFC4 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___ @ 0x18003014C (Windows--Internal--ComTaskPool--QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___.c)
 *     s_SendEventsToListeners @ 0x180033C90 (s_SendEventsToListeners.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ff0c26792a1d6c27f6c595be7f30d031__&___ptr64_ @ 0x1800344F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_ff0c26792a1d6c27f6c595be7f30d031__-___ptr64_.c)
 *     ?ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180050430 (-ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ @ 0x180051014 (-CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18005C558 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18006192C (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?PowerNotificationCallback@BroadcastDVRComponent@@AEAAXK@Z @ 0x180063F30 (-PowerNotificationCallback@BroadcastDVRComponent@@AEAAXK@Z.c)
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180064028 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180066A84 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x1800686C0 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x1800828A0 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180082D50 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180083110 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180088DE0 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c093b048b1c12e288728af00af624558___ @ 0x18008F14C (Windows--Internal--ComTaskPool--QueueTask__lambda_c093b048b1c12e288728af00af624558___.c)
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x1800A05E4 (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ @ 0x1800A4D18 (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800A8360 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5845e6e4604f51f91a2809903abb4c7b___ @ 0x1800ABC98 (Windows--Internal--ComTaskPool--QueueTask__lambda_5845e6e4604f51f91a2809903abb4c7b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64_ @ 0x1800B5D04 (Windows--Internal--ComTaskPool--QueueTask__lambda_aec193b40b7c92849621bc60c728a02d__-___ptr64_.c)
 *     ?StaticGameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x1800B8950 (-StaticGameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 *     ?StaticShellReadyWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800B8C90 (-StaticShellReadyWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAX.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x1800CB4EC (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x1800CD094 (Windows--Internal--ComTaskPool--QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___ @ 0x1800CD45C (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___.c)
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x1800D0820 (-RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z.c)
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800D15F0 (-OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindow.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7d4fab6c161d4dc93915730d1208882c___ @ 0x1800D2630 (Windows--Internal--ComTaskPool--QueueTask__lambda_7d4fab6c161d4dc93915730d1208882c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dc897b16d2ec62a0cb4f80858627a7d___ @ 0x1800D3F84 (Windows--Internal--ComTaskPool--QueueTask__lambda_5dc897b16d2ec62a0cb4f80858627a7d___.c)
 *     AsyncFrameEvents::_NotifyFrameEvent__lambda_9d6f2e50a9d1c22d8e47d66903bcf204___ @ 0x1800D9414 (AsyncFrameEvents--_NotifyFrameEvent__lambda_9d6f2e50a9d1c22d8e47d66903bcf204___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5e8a28c70af8a97deece4a0f72088676___ @ 0x1800D9834 (Windows--Internal--ComTaskPool--QueueTask__lambda_5e8a28c70af8a97deece4a0f72088676___.c)
 *     ?OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z @ 0x1800FBD60 (-OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x1801906BC (Windows--Internal--ComTaskPool--QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___ @ 0x1801940F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___ @ 0x1801974DC (Windows--Internal--ComTaskPool--QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___ @ 0x180197568 (Windows--Internal--ComTaskPool--QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___ @ 0x18019F12C (Windows--Internal--ComTaskPool--QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4de2082f8d92723017ebdb5676c04982___ @ 0x1801A44BC (Windows--Internal--ComTaskPool--QueueTask__lambda_4de2082f8d92723017ebdb5676c04982___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___ @ 0x1801A805C (Windows--Internal--ComTaskPool--QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___.c)
 *     ?Start@ComTaskPoolHandler@Internal@Windows@@QEAAJPEAUIComPoolTask@23@@Z @ 0x1801AF174 (-Start@ComTaskPoolHandler@Internal@Windows@@QEAAJPEAUIComPoolTask@23@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_16a89e746f8dbce7d78eba5b35be7988___ @ 0x1801B6DB8 (Windows--Internal--ComTaskPool--QueueTask__lambda_16a89e746f8dbce7d78eba5b35be7988___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___ @ 0x1801B73BC (Windows--Internal--ComTaskPool--QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3a065c238098a15c1024fe20595abe53___ @ 0x1801D957C (Windows--Internal--ComTaskPool--QueueTask__lambda_3a065c238098a15c1024fe20595abe53___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6ac639ae016e0f993ac0707da28f173f___ @ 0x1801E754C (Windows--Internal--ComTaskPool--QueueTask__lambda_6ac639ae016e0f993ac0707da28f173f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f30e2042ecad6369967495ac3c5a8818___ @ 0x1801E75E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_f30e2042ecad6369967495ac3c5a8818___.c)
 *     ?DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1801EDE40 (-DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOT.c)
 *     ?KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z @ 0x1801EE920 (-KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z.c)
 *     ?OnAddRemoveGame@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EI@Z @ 0x1801EECA0 (-OnAddRemoveGame@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EI@Z.c)
 *     ?OnGameBarInitComplete@BroadcastDVRComponent@@UEAAJPEAUHWND__@@K@Z @ 0x1801EF1E0 (-OnGameBarInitComplete@BroadcastDVRComponent@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?OnGameBarTerminated@BroadcastDVRComponent@@UEAAJXZ @ 0x1801EF480 (-OnGameBarTerminated@BroadcastDVRComponent@@UEAAJXZ.c)
 *     ?OnShellHookMessage@BroadcastDVRComponent@@UEAAJ_K_J@Z @ 0x1801EF7F0 (-OnShellHookMessage@BroadcastDVRComponent@@UEAAJ_K_J@Z.c)
 *     ?ProcessCommand@BroadcastDVRComponent@@UEAAJW4_BCASTDVR_COMMAND@@@Z @ 0x1801EFBE0 (-ProcessCommand@BroadcastDVRComponent@@UEAAJW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SendNewNotification@BroadcastDVRComponent@@UEAAJPEAUHWND__@@I@Z @ 0x1801F02B0 (-SendNewNotification@BroadcastDVRComponent@@UEAAJPEAUHWND__@@I@Z.c)
 *     ?SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x1801F0870 (-SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z.c)
 *     ?SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x1801F09E0 (-SetMicrophoneCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z.c)
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x1801FBFC0 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0382886fc7a36133dd5b29c2f5d5673a___ @ 0x1801FD6BC (Windows--Internal--ComTaskPool--QueueTask__lambda_0382886fc7a36133dd5b29c2f5d5673a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0691c7743c36b2566af4a70d9111c2c6___ @ 0x1801FD72C (Windows--Internal--ComTaskPool--QueueTask__lambda_0691c7743c36b2566af4a70d9111c2c6___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_815d6d111de3f57c7b7e1b91a423e30c___ @ 0x1801FD79C (Windows--Internal--ComTaskPool--QueueTask__lambda_815d6d111de3f57c7b7e1b91a423e30c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a7ea105f6658f528f23323f1edb24096___ @ 0x1801FD80C (Windows--Internal--ComTaskPool--QueueTask__lambda_a7ea105f6658f528f23323f1edb24096___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eb85a8492892753064cb5c6347543e31___ @ 0x1801FD87C (Windows--Internal--ComTaskPool--QueueTask__lambda_eb85a8492892753064cb5c6347543e31___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f8bba0d5a108876555a247e02a83f30a___ @ 0x1801FD8EC (Windows--Internal--ComTaskPool--QueueTask__lambda_f8bba0d5a108876555a247e02a83f30a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_02a2a7689e50bd55096354443ee4f765___ @ 0x180208C38 (Windows--Internal--ComTaskPool--QueueTask__lambda_02a2a7689e50bd55096354443ee4f765___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___ @ 0x180208CB4 (Windows--Internal--ComTaskPool--QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___ @ 0x180208D30 (Windows--Internal--ComTaskPool--QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_21ff8654dfbfb7e06935abe2c85732a8___ @ 0x180208DAC (Windows--Internal--ComTaskPool--QueueTask__lambda_21ff8654dfbfb7e06935abe2c85732a8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___ @ 0x180208E28 (Windows--Internal--ComTaskPool--QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2f83bac24877aba1555bbe88b300df6b___ @ 0x180208EC4 (Windows--Internal--ComTaskPool--QueueTask__lambda_2f83bac24877aba1555bbe88b300df6b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___ @ 0x180208F60 (Windows--Internal--ComTaskPool--QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3800f917df4408ed59427c6f73458714___ @ 0x180208FDC (Windows--Internal--ComTaskPool--QueueTask__lambda_3800f917df4408ed59427c6f73458714___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3beacfcb5c5431f7a373adc9563bfe9a___ @ 0x180209078 (Windows--Internal--ComTaskPool--QueueTask__lambda_3beacfcb5c5431f7a373adc9563bfe9a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3e276f4b48547f9d9f37b7ef7560e574___ @ 0x1802090F4 (Windows--Internal--ComTaskPool--QueueTask__lambda_3e276f4b48547f9d9f37b7ef7560e574___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4c72cb873d82442d24e5b1f45ec1d32c___ @ 0x180209190 (Windows--Internal--ComTaskPool--QueueTask__lambda_4c72cb873d82442d24e5b1f45ec1d32c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_50d64a6c4ecf73cc94abd8982cc3e6c6___ @ 0x18020920C (Windows--Internal--ComTaskPool--QueueTask__lambda_50d64a6c4ecf73cc94abd8982cc3e6c6___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5a7e0571a16ef37caa198b4377ef053d___ @ 0x180209288 (Windows--Internal--ComTaskPool--QueueTask__lambda_5a7e0571a16ef37caa198b4377ef053d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_692f8b66749d46832e71c274674bb50b___ @ 0x180209324 (Windows--Internal--ComTaskPool--QueueTask__lambda_692f8b66749d46832e71c274674bb50b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6c1060f5527daf5235c8718ca463348a___ @ 0x1802093A0 (Windows--Internal--ComTaskPool--QueueTask__lambda_6c1060f5527daf5235c8718ca463348a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___ @ 0x18020941C (Windows--Internal--ComTaskPool--QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9cd941188133f5ea4cdedb69d2710b8___ @ 0x180209498 (Windows--Internal--ComTaskPool--QueueTask__lambda_a9cd941188133f5ea4cdedb69d2710b8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1___ @ 0x180209534 (Windows--Internal--ComTaskPool--QueueTask__lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0742af1ec53caab66900cd93656325e___ @ 0x1802095B0 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0742af1ec53caab66900cd93656325e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b40119ffc6b379251e86d39be31dfe72___ @ 0x18020962C (Windows--Internal--ComTaskPool--QueueTask__lambda_b40119ffc6b379251e86d39be31dfe72___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c18381b8f2f999f41a7fdac1b40275d9___ @ 0x1802096A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_c18381b8f2f999f41a7fdac1b40275d9___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cda9fed58fda65ef32ce572ecbd4cdc1___ @ 0x180209744 (Windows--Internal--ComTaskPool--QueueTask__lambda_cda9fed58fda65ef32ce572ecbd4cdc1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dd80bfde7e2ba0b7fda37b4119540d59___ @ 0x1802097C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_dd80bfde7e2ba0b7fda37b4119540d59___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e02388237b8bc6bb99c7d93b292e474e___ @ 0x18020983C (Windows--Internal--ComTaskPool--QueueTask__lambda_e02388237b8bc6bb99c7d93b292e474e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e5896bf91e23663033835a459129a2ad___ @ 0x1802098B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_e5896bf91e23663033835a459129a2ad___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e63a2128ba2c2bf256b1682d6a85849e___ @ 0x180209954 (Windows--Internal--ComTaskPool--QueueTask__lambda_e63a2128ba2c2bf256b1682d6a85849e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ee2cfad29c66238ec258742ccfc1eb30___ @ 0x1802099F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_ee2cfad29c66238ec258742ccfc1eb30___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f149574e8ea0e4b0968cbdc68bdb80c2___ @ 0x180209A6C (Windows--Internal--ComTaskPool--QueueTask__lambda_f149574e8ea0e4b0968cbdc68bdb80c2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f889586f9a12edda17b62b623353f96f___ @ 0x180209B08 (Windows--Internal--ComTaskPool--QueueTask__lambda_f889586f9a12edda17b62b623353f96f___.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x180216504 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ @ 0x1802165CC (-_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x180218158 (-Authenticate@CAuthenticationManager@@QEAAJXZ.c)
 *     ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ @ 0x180218DF8 (-UnAuthenticate@CAuthenticationManager@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___ @ 0x180219AF4 (Windows--Internal--ComTaskPool--QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___ @ 0x180219B64 (Windows--Internal--ComTaskPool--QueueTask__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abdac08ac16ca86d355e68ff9e9e4914___ @ 0x18021DB80 (Windows--Internal--ComTaskPool--QueueTask__lambda_abdac08ac16ca86d355e68ff9e9e4914___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b323d56e802f8ae796d84ee7cb288188___ @ 0x18021DBFC (Windows--Internal--ComTaskPool--QueueTask__lambda_b323d56e802f8ae796d84ee7cb288188___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___ @ 0x180227858 (Windows--Internal--ComTaskPool--QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_505a8942f2d525dd488b6e92becd0c96___ @ 0x180238C88 (Windows--Internal--ComTaskPool--QueueTask__lambda_505a8942f2d525dd488b6e92becd0c96___.c)
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x1802464B4 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180246900 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x180246EC0 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x18025ADA8 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___ @ 0x180262564 (Windows--Internal--ComTaskPool--QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e2cdeeea6620506eda8481be2b74fd54___ @ 0x180263AD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_e2cdeeea6620506eda8481be2b74fd54___.c)
 *     Windows::Internal::_anonymous_namespace_::TryToReturnActivation @ 0x180265348 (Windows--Internal--_anonymous_namespace_--TryToReturnActivation.c)
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802725EC (-LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cafdc4380dd9fdba715c2529bf7bdc89___ @ 0x18027F5E4 (Windows--Internal--ComTaskPool--QueueTask__lambda_cafdc4380dd9fdba715c2529bf7bdc89___.c)
 *     ?FullScreenVisibilityChangedEvent@FullScreenPositioner@@AEAAX_N@Z @ 0x180280160 (-FullScreenVisibilityChangedEvent@FullScreenPositioner@@AEAAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2ade507f68d5c466c2155bc3180ec4d7___ @ 0x180281288 (Windows--Internal--ComTaskPool--QueueTask__lambda_2ade507f68d5c466c2155bc3180ec4d7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5ac42e17d14b71c9988b89e0b4b2a3d4___ @ 0x180289B44 (Windows--Internal--ComTaskPool--QueueTask__lambda_5ac42e17d14b71c9988b89e0b4b2a3d4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&___ptr64_ @ 0x180291700 (Windows--Internal--ComTaskPool--QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-___ptr64_.c)
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A6830 (-_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_73ef71535b890153fa9387f7d486ec46___ @ 0x1802D44AC (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_73ef71535b890153fa9387f7d486ec46___.c)
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1802D5540 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___ @ 0x1802F79CC (Windows--Internal--ComTaskPool--QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b16bdaa6914bf4860f83efdfd83d32c0___ @ 0x1802FF3A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_b16bdaa6914bf4860f83efdfd83d32c0___.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ModalExperienceEventArgs_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs__lambda_4c5c3ef782b3b71fb4bf95f643b74381___ @ 0x1802FFBAC (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_ModalExperienceEventArgs_Windows--.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::IProxyModalWindow__lambda_faea6b891c660376365fea88cb2b00b4___ @ 0x1802FFCA0 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_ShellExperienceHelpers--Internal--.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180305C54 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x18030B944 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___ @ 0x18030F2D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___ @ 0x18030F340 (Windows--Internal--ComTaskPool--QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___.c)
 *     ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180311A40 (-DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4.c)
 *     ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x180311B60 (-MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x180312D54 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_709a085d378a9c13858a2210faf7ed10___ @ 0x180315F34 (Windows--Internal--ComTaskPool--QueueTask__lambda_709a085d378a9c13858a2210faf7ed10___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___ @ 0x180317D90 (Windows--Internal--ComTaskPool--QueueTask__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f188ee60fddaead00d7eda5143c5147e___ @ 0x180317E00 (Windows--Internal--ComTaskPool--QueueTask__lambda_f188ee60fddaead00d7eda5143c5147e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___ @ 0x180325948 (Windows--Internal--ComTaskPool--QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___.c)
 *     ?InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x1803291E0 (-InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1aee4869d851818eb418eb7ce880dfe9___ @ 0x18032CB68 (Windows--Internal--ComTaskPool--QueueTask__lambda_1aee4869d851818eb418eb7ce880dfe9___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e8706d2f1629cd8c0ffda13504c364e9___ @ 0x18032CBE4 (Windows--Internal--ComTaskPool--QueueTask__lambda_e8706d2f1629cd8c0ffda13504c364e9___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ef7de59b871356849767509ee3a2e4d1___ @ 0x18032CC60 (Windows--Internal--ComTaskPool--QueueTask__lambda_ef7de59b871356849767509ee3a2e4d1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_220988e568c6579347aabaf530dd6256___ @ 0x18032D638 (Windows--Internal--ComTaskPool--QueueTask__lambda_220988e568c6579347aabaf530dd6256___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2d0a7d4a68a3ef3e280641c9f65cf61b___ @ 0x18032D6B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_2d0a7d4a68a3ef3e280641c9f65cf61b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_56bf2cf466c511de0a79be2a3ec217ef___ @ 0x18032D72C (Windows--Internal--ComTaskPool--QueueTask__lambda_56bf2cf466c511de0a79be2a3ec217ef___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6c2381c8148a5bf607d7998e82322cb8___ @ 0x18032D7A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_6c2381c8148a5bf607d7998e82322cb8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eb7347f801496dc1bb0f8fceb055189e___ @ 0x18032D824 (Windows--Internal--ComTaskPool--QueueTask__lambda_eb7347f801496dc1bb0f8fceb055189e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7cbbfb4ffa6cd2a02d375391e106409b___ @ 0x18032F4E4 (Windows--Internal--ComTaskPool--QueueTask__lambda_7cbbfb4ffa6cd2a02d375391e106409b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___ @ 0x18032F560 (Windows--Internal--ComTaskPool--QueueTask__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___ @ 0x180331814 (Windows--Internal--ComTaskPool--QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_36f90b150dc01683a198557705191dd2___ @ 0x180335554 (Windows--Internal--ComTaskPool--QueueTask__lambda_36f90b150dc01683a198557705191dd2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_10a592f7850f9759be4fe6bed2001e54___ @ 0x1803419A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_10a592f7850f9759be4fe6bed2001e54___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___ @ 0x180341A04 (Windows--Internal--ComTaskPool--QueueTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d49c8a9b7443aae3a4058ea841f92f62___ @ 0x180341A64 (Windows--Internal--ComTaskPool--QueueTask__lambda_d49c8a9b7443aae3a4058ea841f92f62___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_daf327abd6f2ec5de6719e3d3e0bc374___ @ 0x180341AC4 (Windows--Internal--ComTaskPool--QueueTask__lambda_daf327abd6f2ec5de6719e3d3e0bc374___.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1803622F0 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 *     ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180363A68 (-_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180363B2C (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x180363BFC (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1803660AC (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?SwitchToShellWindowInExplorerProcess@CNotificationManager@@UEAAJXZ @ 0x180369830 (-SwitchToShellWindowInExplorerProcess@CNotificationManager@@UEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___ @ 0x180369B30 (Windows--Internal--ComTaskPool--QueueTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___.c)
 *     ?RegisterHotkeys@OOBEExperienceManager@@AEAAJXZ @ 0x18036AA78 (-RegisterHotkeys@OOBEExperienceManager@@AEAAJXZ.c)
 *     ?ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z @ 0x18036CD30 (-ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9f8455ce09b9fb440569e231a9fac540___ @ 0x180373120 (Windows--Internal--ComTaskPool--QueueTask__lambda_9f8455ce09b9fb440569e231a9fac540___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_db52d903f89c4305ddc399af05c298fe___ @ 0x1803764A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_db52d903f89c4305ddc399af05c298fe___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bf3cb08b7efb8776891318e15e10cbef___ @ 0x18037B180 (Windows--Internal--ComTaskPool--QueueTask__lambda_bf3cb08b7efb8776891318e15e10cbef___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x18038E44C (Windows--Internal--ComTaskPool--QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x18038E4AC (Windows--Internal--ComTaskPool--QueueTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x18038E50C (Windows--Internal--ComTaskPool--QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___ @ 0x1803945E4 (Windows--Internal--ComTaskPool--QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x180394644 (Windows--Internal--ComTaskPool--QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x1803946A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x180398000 (Windows--Internal--ComTaskPool--QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___ @ 0x180398060 (Windows--Internal--ComTaskPool--QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___ @ 0x1803A5A4C (Windows--Internal--ComTaskPool--QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_ @ 0x1803C030C (Windows--Internal--ComTaskPool--QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__-___ptr64_.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1803D3570 (-Launch@ClickNote@@UEAAJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1803D4B40 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___ @ 0x1803D6198 (Windows--Internal--ComTaskPool--QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___ @ 0x1803D6214 (Windows--Internal--ComTaskPool--QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_932fabe70d9c42a2969d1b7f629c55e7___ @ 0x1803D6290 (Windows--Internal--ComTaskPool--QueueTask__lambda_932fabe70d9c42a2969d1b7f629c55e7___.c)
 *     ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x1803D69C0 (-ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCal.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___ @ 0x1803D7730 (Windows--Internal--ComTaskPool--QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___ @ 0x1803ED474 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b020e5bc69e054340877b020e11ae583___ @ 0x180404A24 (Windows--Internal--ComTaskPool--QueueTask__lambda_b020e5bc69e054340877b020e11ae583___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___ @ 0x180404A94 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x18040612C (Windows--Internal--ComTaskPool--QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___ @ 0x18040619C (Windows--Internal--ComTaskPool--QueueTask__lambda_cda27e61a93913f810783a155b1f9306___.c)
 *     ?InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x18041AFD0 (-InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18041EEA4 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f3af541e54fed362ec31214e5f0f3de2___ @ 0x18042A0B0 (Windows--Internal--ComTaskPool--QueueTask__lambda_f3af541e54fed362ec31214e5f0f3de2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_902bf608e82acc00165d9a3a27e11abe___ @ 0x18042C980 (Windows--Internal--ComTaskPool--QueueTask__lambda_902bf608e82acc00165d9a3a27e11abe___.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1804359D0 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0041bc3e780b6c92c57b1f3d279c97f0___ @ 0x18043C1B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_0041bc3e780b6c92c57b1f3d279c97f0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ada2f3c931438f041d1133dbe862021___ @ 0x18043D474 (Windows--Internal--ComTaskPool--QueueTask__lambda_8ada2f3c931438f041d1133dbe862021___.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18043DB00 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1804455E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x180445640 (Windows--Internal--ComTaskPool--QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180447574 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x180447ABC (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     ?NotifyAppLayoutChanged@TabletModePositionerManager@@AEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180454B84 (-NotifyAppLayoutChanged@TabletModePositionerManager@@AEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutO.c)
 *     ?HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1804586E0 (-HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5da5069c1ec2393567e9fe231930dfb9___ @ 0x180460484 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_5da5069c1ec2393567e9fe231930dfb9___.c)
 *     ?AddPositionAdjustment@PositionAdjustmentHistory@@UEAA?AW4PositionAdjustmentAction@@PEAUIApplicationView@@@Z @ 0x180461940 (-AddPositionAdjustment@PositionAdjustmentHistory@@UEAA-AW4PositionAdjustmentAction@@PEAUIApplica.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97__&___ptr64_ @ 0x1804666F4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97__-__.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_baacc7e78e91d2fa04562d977b3824f3__&___ptr64_ @ 0x180466794 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_baacc7e78e91d2fa04562d977b3824f3__-__.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4852e8c5575c21ffaf507ee455e63cdf___ @ 0x180466830 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_4852e8c5575c21ffaf507ee455e63cdf___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5edf705d134c8accffeb71d7188806ae___ @ 0x1804668B8 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_5edf705d134c8accffeb71d7188806ae___.c)
 *     _lambda_d996df4ae651642ba189a9f5cbef4ddb_::operator() @ 0x180466DAC (_lambda_d996df4ae651642ba189a9f5cbef4ddb_--operator().c)
 *     ?ResetPlaceModeIdleTimer@WindowArrangementView@@AEAAXXZ @ 0x180469334 (-ResetPlaceModeIdleTimer@WindowArrangementView@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___ @ 0x18046B720 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2bfdcd731751a89f3237d8cf4c48dd67___ @ 0x180473704 (Windows--Internal--ComTaskPool--QueueTask__lambda_2bfdcd731751a89f3237d8cf4c48dd67___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_355448c06b3f556c426dc0ef1fba79e4___ @ 0x180473780 (Windows--Internal--ComTaskPool--QueueTask__lambda_355448c06b3f556c426dc0ef1fba79e4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___ @ 0x1804737FC (Windows--Internal--ComTaskPool--QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b07ae49349bf6a40d9af8963f622a7a9___ @ 0x180473878 (Windows--Internal--ComTaskPool--QueueTask__lambda_b07ae49349bf6a40d9af8963f622a7a9___.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x180476350 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180476AD8 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1804774B8 (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 *     ?Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z @ 0x18047B970 (-Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z.c)
 *     ??$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Z @ 0x18047D95C (--$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNot.c)
 *     ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x18047DAB0 (--$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktop.c)
 *     ?RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDesktop@@0PEAUIObjectArray@@K@Z @ 0x18048495C (-RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDeskto.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__&___ptr64_ @ 0x180491060 (Windows--Internal--ComTaskPool--QueueTask__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3cb148e6719333d37a4a51e10d74e672___ @ 0x1804A06C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_3cb148e6719333d37a4a51e10d74e672___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___ @ 0x1804A0740 (Windows--Internal--ComTaskPool--QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da2767d12b2ce56476e8651cd6e929e0___ @ 0x1804A07B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_da2767d12b2ce56476e8651cd6e929e0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___ @ 0x1804A0834 (Windows--Internal--ComTaskPool--QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_61c49483325dff09224f8744cb10d8ac___ @ 0x1804A08B0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_61c49483325dff09224f8744cb10d8ac___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___ @ 0x1804A0934 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___ @ 0x1804C099C (Windows--Internal--ComTaskPool--QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1804CF5CC (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D33D0 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_932f6fb41533cfbfd3953658b14d3406___ @ 0x1804DE648 (Windows--Internal--ComTaskPool--QueueTask__lambda_932f6fb41533cfbfd3953658b14d3406___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCRemoteReleaseStub@ComTaskPool@Internal@Windows@@AEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoteReleaseStub@ComTaskPool@Internal@Windows@@@12@AEAPEAUIComPoolTask@Internal@Windows@@@Z @ 0x1800345C0 (--$Make@VCRemoteReleaseStub@ComTaskPool@Internal@Windows@@AEAPEAUIComPoolTask@34@@Details@WRL@Mi.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060C30 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800650E0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18008ED4C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800BD934 (-s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUI.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x180187910 (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x18018DE20 (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::RunTask(
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options,
        unsigned int dwCallingContext,
        unsigned int dwMillisecondsFromNow,
        Windows::Internal::IComPoolTask *pTask,
        IUnknown **ppDelayedTask)
{
  unsigned int v7; // r14d
  Windows::Internal::TaskApartment v9; // esi
  IUnknown **v10; // r13
  Windows::Internal::IComPoolTask *v11; // r15
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v12; // rdi
  Windows::Internal::ComTaskPool::CThread *v13; // rbx
  HANDLE Event; // rax
  HRESULT ApartmentType; // r14d
  unsigned int v16; // edx
  Windows::Internal::ComTaskPool::TaskData *pFront; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v19; // rax
  ITaskService *v20; // r14
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CRemoteReleaseStub> *v21; // rax
  Windows::Internal::ComTaskPool::CRemoteReleaseStub *ptr; // rcx
  ITaskService_vtbl *v23; // rax
  Windows::Internal::IComPoolTask *v24; // rcx
  ITaskService_vtbl *v25; // rax
  IUnknown *p_Release; // r15
  ITaskService_vtbl *v27; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v28; // r15
  IAgileReference *v29; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v31; // rcx
  unsigned int (__fastcall *v32)(IUnknown *); // rax
  unsigned int (__fastcall *v33)(IUnknown *); // rax
  int Error; // eax
  Windows::Internal::ComTaskPool::TaskData *pBack; // rax
  void *hEventWait; // [rsp+48h] [rbp-59h] BYREF
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp-51h] BYREF
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v38; // [rsp+58h] [rbp-49h]
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v39; // [rsp+60h] [rbp-41h]
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v40; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v41; // [rsp+70h] [rbp-31h] BYREF
  Windows::Internal::ComTaskPool::TaskList pCancelledTasks; // [rsp+78h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> spTaskWrapper; // [rsp+88h] [rbp-19h] BYREF
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v44; // [rsp+90h] [rbp-11h]
  Windows::Internal::ComTaskPool::CThread *qualifier; // [rsp+98h] [rbp-9h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A0h] [rbp-1h] BYREF
  Windows::Internal::IComPoolTask *arg1[2]; // [rsp+A8h] [rbp+7h] BYREF
  char v48; // [rsp+B8h] [rbp+17h] BYREF

  arg1[1] = (Windows::Internal::IComPoolTask *)-2LL;
  v7 = dwCallingContext;
  v9 = apartment;
  v10 = ppDelayedTask;
  if ( ppDelayedTask )
    *ppDelayedTask = 0LL;
  v11 = pTask;
  if ( !pTask )
    return 2147942414LL;
  if ( apartment == STAIfSupported )
    v9 = STA;
  if ( v9 == Synchronous || (options & 0x80u) != 0 && Windows::Internal::ComTaskPool::s_RunNested(v9, options) )
  {
    v11->Run(v11);
    return 0LL;
  }
  v12 = 0LL;
  v44 = 0LL;
  if ( v9 != Any )
  {
    if ( v9 != Calling )
      goto LABEL_10;
    ApartmentType = CoGetApartmentType((APTTYPE *)&ppDelayedTask, &pAptQualifier);
    if ( ApartmentType < 0 )
      goto LABEL_19;
    v9 = MTA;
    if ( (_DWORD)ppDelayedTask )
    {
      if ( (int)ppDelayedTask <= 0 )
        goto LABEL_79;
      if ( (int)ppDelayedTask <= 2 )
      {
LABEL_48:
        if ( ApartmentType < 0 )
          goto LABEL_19;
        v7 = dwCallingContext;
        goto LABEL_10;
      }
      if ( (_DWORD)ppDelayedTask != 3 )
      {
LABEL_79:
        ApartmentType = -2147418113;
        goto LABEL_19;
      }
    }
    v12 = 0LL;
    v44 = 0LL;
    v38 = 0LL;
    v41.ptr_ = 0LL;
    v19 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)operator new(0x20uLL, &std::nothrow);
    v20 = (ITaskService *)v19;
    v39 = v19;
    v40.buffer_ = v19;
    if ( v19 )
    {
      v19->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
      v19->refcount_ = 1;
      v19->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      v20->__vftable = (ITaskService_vtbl *)Windows::Internal::ComTaskPool::CRemoteTask::`vftable';
      v20[2].__vftable = 0LL;
      v20[3].__vftable = 0LL;
      v41.ptr_ = v20;
      v40.buffer_ = 0LL;
      arg1[0] = v11;
      v21 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CRemoteReleaseStub,Windows::Internal::IComPoolTask * &>(
              (Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CRemoteReleaseStub> *)&spTaskWrapper,
              arg1);
      ptr = 0LL;
      if ( &v48 != (char *)v21 )
      {
        ptr = v21->ptr_;
        v21->ptr_ = 0LL;
      }
      v23 = v20[3].__vftable;
      v20[3].__vftable = (ITaskService_vtbl *)ptr;
      if ( v23 )
        (*((void (__fastcall **)(unsigned int (__fastcall **)(IDispatch *)))v23->Release + 2))(&v23->Release);
      v24 = spTaskWrapper.ptr_;
      if ( spTaskWrapper.ptr_ )
      {
        spTaskWrapper.ptr_ = 0LL;
        v24[2].Release(v24 + 2);
      }
      v25 = v20[3].__vftable;
      if ( v25 )
      {
        p_Release = (IUnknown *)&v25->Release;
        v27 = v20[2].__vftable;
        if ( v27 )
        {
          v20[2].__vftable = 0LL;
          (*((void (__fastcall **)(ITaskService_vtbl *))v27->QueryInterface + 2))(v27);
        }
        ApartmentType = 0;
        if ( p_Release )
        {
          ppAgileReference = 0LL;
          ApartmentType = RoGetAgileReference(
                            AGILEREFERENCE_DEFAULT,
                            &GUID_00000000_0000_0000_c000_000000000046,
                            p_Release,
                            &ppAgileReference);
          v28 = v39;
          if ( ApartmentType < 0 )
          {
            v29 = ppAgileReference;
          }
          else
          {
            v29 = (IAgileReference *)v39[1].__vftable;
            v39[1].__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)ppAgileReference;
            ppAgileReference = v29;
          }
          if ( v29 )
          {
            ppAgileReference = 0LL;
            v29->Release(v29);
          }
        }
        else
        {
          v28 = v39;
        }
        if ( ApartmentType >= 0 )
        {
          v28->AddRef(v28);
          v38 = v28;
          Release = v28->Release;
          if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v28);
          else
            Release(v28);
          ApartmentType = 0;
          v12 = v38;
          v31 = 0LL;
          v44 = v38;
          goto LABEL_45;
        }
      }
      else
      {
        ApartmentType = -2147024882;
      }
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      v31 = v38;
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      ApartmentType = -2147024882;
      v31 = v38;
    }
LABEL_45:
    if ( v31 )
    {
      v38 = 0LL;
      v31->Release(v31);
    }
    v11 = v12;
    goto LABEL_48;
  }
  v9 = MTA;
LABEL_10:
  if ( !dwMillisecondsFromNow )
  {
    hEventWait = 0LL;
    v13 = 0LL;
    qualifier = 0LL;
    pCancelledTasks = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( (options & 0x60) != 0 )
    {
      Event = Windows::Internal::ComTaskPool::s_hEventCache;
      if ( Windows::Internal::ComTaskPool::s_hEventCache )
      {
        hEventWait = Windows::Internal::ComTaskPool::s_hEventCache;
        Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
        goto LABEL_13;
      }
      Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
      hEventWait = Event;
      if ( Event )
      {
LABEL_13:
        ApartmentType = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
                          Event,
                          v9,
                          options,
                          v7,
                          v11,
                          &pCancelledTasks,
                          &qualifier);
        v13 = qualifier;
LABEL_14:
        ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
        pFront = pCancelledTasks._pFront;
        if ( pCancelledTasks._pFront )
        {
          pCancelledTasks._pFront = pCancelledTasks._pFront->pNext;
          pFront->pNext = 0LL;
          pBack = pCancelledTasks._pBack;
          if ( pCancelledTasks._pBack == pFront )
            pBack = 0LL;
          for ( pCancelledTasks._pBack = pBack;
                pFront;
                pFront = Windows::Internal::ComTaskPool::TaskList::PopFront(&pCancelledTasks) )
          {
            Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(pFront, v16);
          }
        }
        if ( ApartmentType >= 0 && v13 )
        {
          ApartmentType = 0;
          if ( WaitForSingleObject(v13->_hEventStart, 0xFFFFFFFF) == -1 )
            ApartmentType = ResultFromKnownLastError();
          if ( (v13->_task.options & 2) == 0 )
          {
            CloseHandle(v13->_hEventStart);
            v13->_hEventStart = 0LL;
          }
          if ( ApartmentType >= 0 )
            ApartmentType = v13->_hrInitialize;
        }
        if ( hEventWait )
        {
          if ( ApartmentType >= 0 )
          {
            if ( (options & 0x40) != 0 )
            {
              while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hEventWait, (LPDWORD)&pTask) < 0 )
              {
                if ( !WaitForSingleObject(hEventWait, 0) )
                  break;
                Sleep(1u);
              }
            }
            else if ( (options & 0x20) != 0 )
            {
              WaitForSingleObject(hEventWait, 0xFFFFFFFF);
            }
          }
          AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( !Windows::Internal::ComTaskPool::s_hEventCache )
          {
            Windows::Internal::ComTaskPool::s_hEventCache = hEventWait;
            hEventWait = 0LL;
          }
          ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( hEventWait )
            CloseHandle(hEventWait);
        }
        if ( v13 )
        {
          v32 = v13->Release;
          if ( (char *)v32 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
          else
            v32(v13);
        }
        goto LABEL_19;
      }
      Error = ResultFromKnownLastError();
      ApartmentType = Error;
      if ( Error < 0 )
        goto LABEL_14;
      v7 = dwCallingContext;
    }
    Event = hEventWait;
    goto LABEL_13;
  }
  ApartmentType = Windows::Internal::ComTaskPool::s_QueueDelayedTask(v9, options, v7, dwMillisecondsFromNow, v11, v10);
LABEL_19:
  if ( !v12 )
    return (unsigned int)ApartmentType;
  v33 = v12->Release;
  if ( (char *)v33 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    v33(v12);
    return (unsigned int)ApartmentType;
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
  return (unsigned int)ApartmentType;
}
