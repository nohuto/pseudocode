/*
 * XREFs of ?HandleDestruction@CImmersiveApp@@UEAA?AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z @ 0x1800978D0
 * Callers:
 *     ?HandleDestruction@CImmersiveWindowManager@@UEAA?AW4WINDOW_DESTROYED_RESULT@@PEAUIImmersiveApplicationInternal@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z @ 0x18016BCD0 (-HandleDestruction@CImmersiveWindowManager@@UEAA-AW4WINDOW_DESTROYED_RESULT@@PEAUIImmersiveAppli.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ @ 0x180095D14 (-_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ.c)
 *     ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ @ 0x180096080 (-_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ.c)
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220 (-_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800B5C34 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?IsApplicationWindowVisible@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1800B9920 (-IsApplicationWindowVisible@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ.c)
 *     ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z @ 0x1800BA0F0 (-DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAU.c)
 *     ?_PersistFlagsToPresentationLayer@CloakType@CImmersiveApp@@AEAAXPEAUIApplicationPresentationLayer@@@Z @ 0x180184DFC (-_PersistFlagsToPresentationLayer@CloakType@CImmersiveApp@@AEAAXPEAUIApplicationPresentationLaye.c)
 *     ??$FindEx@VCTaskWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCTaskWindowFinder@@AEBV?$ComPtr@UITaskWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18019557C (--$FindEx@VCTaskWindowFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UITaskWindow@@@WRL@Microsoft@@V-$C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??$QueueTask@V_lambda_e5f0854e2d49c9821f8031fdfacb73ef_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_e5f0854e2d49c9821f8031fdfacb73ef_@@@Z @ 0x1802A4F34 (--$QueueTask@V_lambda_e5f0854e2d49c9821f8031fdfacb73ef_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0ChainLinkNotifier@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x1802A5194 (--0ChainLinkNotifier@-$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ??_GChainLinkNotifier@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@QEAAPEAXI@Z @ 0x1802A5480 (--_GChainLinkNotifier@-$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@QEAAPEAX.c)
 *     ?RemoveFromChainInternal@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@IEAAXAEAVChainLinkNotifier@12345@@Z @ 0x180411B50 (-RemoveFromChainInternal@-$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@IEAAX.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveApp::HandleDestruction(
        __int64 a1,
        const struct CTaskWindowFinder *a2,
        struct ITaskWindow **a3)
{
  unsigned int v6; // esi
  CImmersiveApp::CImmersiveWindowCollection *v7; // r14
  bool v8; // bl
  bool v9; // bl
  bool IsApplicationWindowVisible; // al
  char v11; // r14
  __int64 v12; // r15
  void *v14; // rax
  _DWORD *v15; // rbx
  __int64 v16; // rcx
  struct IApplicationPresentationLayer *v17; // rdx
  int v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  _DWORD *v20; // [rsp+90h] [rbp+40h] BYREF
  _DWORD *v21; // [rsp+A0h] [rbp+50h] BYREF

  *a3 = 0LL;
  v6 = 0;
  v7 = (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 136);
  v20 = 0LL;
  v8 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ITaskWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaskWindow>>>::FindEx<CTaskWindowFinder>(
              a1 + 352,
              a2,
              a3,
              &v21) >= 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
  if ( v8 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::RemoveAt(
      (char *)v7 + 216,
      v21);
    return 7;
  }
  else if ( (int)CImmersiveApp::CImmersiveWindowCollection::DeleteWindow(v7, a2, (bool *)&v20, a3) >= 0 )
  {
    v9 = (*(_DWORD *)(a1 + 384) & 2) != 0;
    v6 = 4;
    if ( (*(_DWORD *)(a1 + 384) & 4) == 0
      || (IsApplicationWindowVisible = CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowVisible(v7),
          v11 = 1,
          IsApplicationWindowVisible) )
    {
      v11 = 0;
    }
    v12 = a1 - 80;
    CImmersiveApp::_UpdateAppStateAndSendNotifications((CImmersiveApp *)(a1 - 80));
    if ( *(_QWORD *)(a1 + 272) )
    {
      if ( v11 )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 492));
        if ( v9 )
        {
          v6 = 2;
          *(_QWORD *)(a1 + 476) = *(_QWORD *)(a1 + 492);
        }
        else
        {
          v6 = 1;
        }
        *(_DWORD *)(a1 + 384) &= ~2u;
        v17 = *(struct IApplicationPresentationLayer **)(a1 + 248);
        *(_DWORD *)(a1 + 408) |= 1u;
        CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer((CImmersiveApp::CloakType *)(a1 + 408), v17);
      }
      else if ( (_BYTE)v20 && v9 )
      {
        *(_DWORD *)(a1 + 384) &= ~2u;
      }
      else
      {
        v6 = 3;
      }
    }
    else
    {
      v6 = (*(_BYTE *)(a1 + 512) != 0) + 5;
      *(_DWORD *)(a1 + 384) = 0;
      *(_DWORD *)(a1 + 448) = 0;
      CImmersiveApp::_ClearForegroundBoostHintedProcess((void **)(a1 - 80));
      *(_DWORD *)(a1 + 548) = 1;
      memset_0((void *)(a1 + 452), 0, 0x30uLL);
      GetSystemTimeAsFileTime((LPFILETIME)(a1 + 460));
      if ( *(_QWORD *)(v12 + 152) )
      {
        v14 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v14 )
          v15 = (_DWORD *)Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>::ChainLinkNotifier::ChainLinkNotifier(v14);
        else
          v15 = 0LL;
        v21 = v15;
        if ( v15 )
        {
          Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>::RemoveFromChainInternal(v12 + 136, v15);
          *v15 = 1;
          v20 = v15;
          if ( (int)Windows::Internal::ComTaskPool::QueueTask<_lambda_e5f0854e2d49c9821f8031fdfacb73ef_>(v16, &v20) >= 0 )
            v15 = 0LL;
        }
        if ( v15 )
          Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>::ChainLinkNotifier::`scalar deleting destructor'(v15);
      }
    }
    if ( !*(_BYTE *)(a1 + 512) && v6 == 5 )
    {
      v18 = 6;
      v19 = 0LL;
      CImmersiveApp::_ScheduleApplicationNotifications(
        (RTL_SRWLOCK *)(a1 - 80),
        (const struct APP_CHANGE_INFO *)&v18,
        1uLL);
    }
  }
  return v6;
}
