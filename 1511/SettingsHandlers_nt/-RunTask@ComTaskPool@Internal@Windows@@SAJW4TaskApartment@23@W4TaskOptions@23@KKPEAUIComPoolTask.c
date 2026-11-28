/*
 * XREFs of ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C5B40
 * Callers:
 *     _lambda_fa45a4df32bd88ff3a35d8002f4f9476_::_helper_func_cdecl_ @ 0x1800B8D90 (_lambda_fa45a4df32bd88ff3a35d8002f4f9476_--_helper_func_cdecl_.c)
 *     ?ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BEBCC (-ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ??$QueueTaskWithDelay@V_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@Z @ 0x1800CF788 (--$QueueTaskWithDelay@V_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@ComTaskPool@Internal@Windows@.c)
 *     ?SetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801A8A60 (-SetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ??$QueueTask@V_lambda_671bd6c74564480d075480d2ef39163f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_671bd6c74564480d075480d2ef39163f_@@@Z @ 0x1801BC1B8 (--$QueueTask@V_lambda_671bd6c74564480d075480d2ef39163f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_8b8a29fc0e387b914de8e2cbd5470921_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_8b8a29fc0e387b914de8e2cbd5470921_@@@Z @ 0x1801C7580 (--$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@A.c)
 *     ??$QueueTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_43844c7eebfe758da1776dfc7858e944_@@@Z @ 0x1802017C0 (--$QueueTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_3f5428058b3cad5a4837dea121a8353f_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_3f5428058b3cad5a4837dea121a8353f_@@@Z @ 0x1802653C0 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1802712D4 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z @ 0x1800CC0C4 (-s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z.c)
 *     ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800CC6AC (-s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUI.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800CC734 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x1800CCDB0 (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::RunTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        ...)
{
  unsigned int v7; // ebx
  struct Windows::Internal::IComPoolTask *v8; // rsi
  HRESULT ApartmentType; // edi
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
