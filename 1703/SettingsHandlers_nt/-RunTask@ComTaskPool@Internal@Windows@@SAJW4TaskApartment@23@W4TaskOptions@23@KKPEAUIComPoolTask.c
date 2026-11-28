/*
 * XREFs of ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1801D7948
 * Callers:
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c53dba7a80d47b5fa2bb148adfa29995___ @ 0x1801D3E94 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Window.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___ @ 0x1801DE3EC (Windows--Internal--ComTaskPool--QueueTask__lambda_f538123c65f2852fce8cc86dd9a5d72d___.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_3745dd06eae282890ba4e64038ebf520___ @ 0x18027BB88 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1802880A8 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z @ 0x1801DA418 (-s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1801DA854 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x1801DAEC4 (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::RunTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        APTTYPE a4,
        struct Windows::Internal::IComPoolTask *pAptQualifier,
        struct Windows::Internal::IComPoolTask *a6)
{
  unsigned int v8; // edi
  struct Windows::Internal::IComPoolTask *v9; // rsi
  HRESULT ApartmentType; // ebx
  APTTYPE pAptType; // [rsp+68h] [rbp+20h] BYREF

  pAptType = a4;
  v8 = a1;
  v9 = pAptQualifier;
  ApartmentType = pAptQualifier == 0LL ? 0x8007000E : 0;
  if ( pAptQualifier )
  {
    if ( a1 == 5 )
      v8 = 1;
    if ( v8 == 4 || (a2 & 0x80u) != 0 && (unsigned __int8)Windows::Internal::ComTaskPool::s_RunNested(v8) )
    {
      (*(void (__fastcall **)(struct Windows::Internal::IComPoolTask *))(*(_QWORD *)v9 + 24LL))(v9);
      return (unsigned int)ApartmentType;
    }
    a6 = 0LL;
    if ( v8 == 3 )
    {
      v8 = 0;
      goto LABEL_17;
    }
    if ( v8 == 2 )
    {
      ApartmentType = CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier);
      if ( ApartmentType < 0 )
      {
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
        return (unsigned int)ApartmentType;
      }
      v8 = 0;
      if ( pAptType == APTTYPE_STA )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
        ApartmentType = Windows::Internal::ComTaskPool::s_AddThreadAffineWrapper(v9, &a6);
        v9 = a6;
        goto LABEL_17;
      }
      if ( pAptType <= APTTYPE_STA )
      {
LABEL_15:
        ApartmentType = -2147418113;
        goto LABEL_19;
      }
      if ( pAptType > APTTYPE_NA )
      {
        if ( pAptType != APTTYPE_MAINSTA )
          goto LABEL_15;
        goto LABEL_16;
      }
    }
LABEL_17:
    if ( ApartmentType >= 0 )
      ApartmentType = Windows::Internal::ComTaskPool::s_QueuePoolTask(v8, a2, a3, v9, -2LL);
    goto LABEL_19;
  }
  return (unsigned int)ApartmentType;
}
