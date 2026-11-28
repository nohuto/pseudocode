/*
 * XREFs of ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C24C0
 * Callers:
 *     _lambda_57ade1aee51d935054daca13dfcc7423_::_lambda_invoker_cdecl_ @ 0x1800B7830 (_lambda_57ade1aee51d935054daca13dfcc7423_--_lambda_invoker_cdecl_.c)
 *     ?ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BC084 (-ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ??$QueueTaskWithDelay@V_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@Z @ 0x1800C8E10 (--$QueueTaskWithDelay@V_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@ComTaskPool@Internal@Windows@.c)
 *     ?InitializeProfileListAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0544 (-InitializeProfileListAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D1FB0 (-SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ??$QueueTaskWithDelay@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KKPEAPEAUIUnknown@@$$QEAV_lambda_cd5018f713367e2d1063c7188c1889b0_@@@Z @ 0x1800D4784 (--$QueueTaskWithDelay@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@.c)
 *     ??$QueueTask@V_lambda_6b6f2d4257e41161f28c8da14122d817_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_6b6f2d4257e41161f28c8da14122d817_@@@Z @ 0x1801E6D9C (--$QueueTask@V_lambda_6b6f2d4257e41161f28c8da14122d817_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_c53dba7a80d47b5fa2bb148adfa29995_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_c53dba7a80d47b5fa2bb148adfa29995_@@@Z @ 0x1801F4C5C (--$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@A.c)
 *     ??$QueueTask@V_lambda_f538123c65f2852fce8cc86dd9a5d72d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_f538123c65f2852fce8cc86dd9a5d72d_@@@Z @ 0x180225B3C (--$QueueTask@V_lambda_f538123c65f2852fce8cc86dd9a5d72d_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$QueueTask@V_lambda_625155340111e3b867d78f6cd61644bf_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_625155340111e3b867d78f6cd61644bf_@@@Z @ 0x180235BF8 (--$QueueTask@V_lambda_625155340111e3b867d78f6cd61644bf_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?IsPlacementPolicyAllowed@StartShowSuggestedAppsGroup@Start@SystemSettings@@AEAA_NXZ @ 0x1802384BC (-IsPlacementPolicyAllowed@StartShowSuggestedAppsGroup@Start@SystemSettings@@AEAA_NXZ.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1802DCEC0 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z @ 0x1800C7A24 (-s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z.c)
 *     ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C80A8 (-s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUI.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800C8130 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x1800C8798 (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::RunTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        ...)
{
  unsigned int v7; // edi
  struct Windows::Internal::IComPoolTask *v8; // rsi
  HRESULT ApartmentType; // ebx
  HRESULT v10; // eax
  struct Windows::Internal::IComPoolTask *v12[5]; // [rsp+30h] [rbp-28h] BYREF
  struct Windows::Internal::IComPoolTask *pAptType; // [rsp+80h] [rbp+28h] BYREF
  va_list pAptTypea; // [rsp+80h] [rbp+28h]
  va_list pAptQualifier; // [rsp+88h] [rbp+30h] BYREF

  va_start(pAptQualifier, a4);
  va_start(pAptTypea, a4);
  pAptType = va_arg(pAptQualifier, struct Windows::Internal::IComPoolTask *);
  v12[1] = (struct Windows::Internal::IComPoolTask *)-2LL;
  v7 = a1;
  v8 = pAptType;
  if ( !pAptType )
    return (unsigned int)-2147024882;
  ApartmentType = 0;
  if ( a1 == 5 )
    v7 = 1;
  if ( v7 == 4 || (a2 & 0x80u) != 0 && (unsigned __int8)Windows::Internal::ComTaskPool::s_RunNested(v7) )
  {
    (*(void (__fastcall **)(struct Windows::Internal::IComPoolTask *))(*(_QWORD *)v8 + 24LL))(v8);
    return (unsigned int)ApartmentType;
  }
  v12[0] = 0LL;
  if ( v7 == 3 )
  {
    v7 = 0;
LABEL_18:
    if ( a4 )
      v10 = Windows::Internal::ComTaskPool::s_QueueDelayedTask(v7, a2, a3, a4, v8);
    else
      v10 = Windows::Internal::ComTaskPool::s_QueuePoolTask(v7, a2, a3, v8);
    ApartmentType = v10;
    goto LABEL_22;
  }
  if ( v7 != 2 )
    goto LABEL_18;
  ApartmentType = CoGetApartmentType((APTTYPE *)pAptTypea, (APTTYPEQUALIFIER *)pAptQualifier);
  if ( ApartmentType >= 0 )
  {
    v7 = 0;
    if ( (_DWORD)pAptType )
    {
      if ( (int)pAptType <= 0 )
      {
LABEL_15:
        ApartmentType = -2147418113;
        goto LABEL_22;
      }
      if ( (int)pAptType <= 2 )
        goto LABEL_17;
      if ( (_DWORD)pAptType != 3 )
        goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    ApartmentType = Windows::Internal::ComTaskPool::s_AddThreadAffineWrapper(v8, v12);
    v8 = v12[0];
LABEL_17:
    if ( ApartmentType >= 0 )
      goto LABEL_18;
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  return (unsigned int)ApartmentType;
}
