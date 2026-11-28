/*
 * XREFs of ?RuntimeClassInitialize@TileDataLayerAppResolverReconciler@@QEAAJPEAUITileDataLayerProvider@@PEAUIImmersivePlacesReader@@PEAUIAppRankProvider@@PEAUITileDataLayerListener@@PEAUITaskbarPinListManager@@PEAUIAppsFolderManager@@PEAUIJumpListProvider@@PEAUIProgramTrackingProvider@@PEAUIWindowsPushNotificationManager@@@Z @ 0x1800E4C88
 * Callers:
 *     ??$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIWindowsPushNotificationManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIWindowsPushNotificationManager@@@Z @ 0x1801255C8 (--$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??4?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z @ 0x1800DFAAC (--4-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TileDataLayerLookup_CreateInstance@@YAJPEAUITileDataLayerProvider@@U_GUID@@PEAPEAUITileDataLayerLookup@@@Z @ 0x18012583C (-TileDataLayerLookup_CreateInstance@@YAJPEAUITileDataLayerProvider@@U_GUID@@PEAPEAUITileDataLaye.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RuntimeClassInitialize(
        TileDataLayerAppResolverReconciler *this,
        struct ITileDataLayerProvider *a2,
        struct IImmersivePlacesReader *a3,
        struct IAppRankProvider *a4,
        struct ITileDataLayerListener *a5,
        struct ITaskbarPinListManager *a6,
        struct IAppsFolderManager *a7,
        struct IJumpListProvider *a8,
        struct IProgramTrackingProvider *a9,
        struct IWindowsPushNotificationManager *a10)
{
  struct ITileDataLayerProvider **v10; // r15
  struct ITileDataLayerListener *v14; // rbx
  struct ITaskbarPinListManager *v15; // rsi
  struct IAppsFolderManager *v16; // rsi
  struct IJumpListProvider *v17; // rsi
  struct IProgramTrackingProvider *v18; // rsi
  struct IWindowsPushNotificationManager *v19; // rsi
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v23; // rdx
  struct _GUID v24; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v26; // [rsp+50h] [rbp+20h] BYREF

  v10 = (struct ITileDataLayerProvider **)((char *)this + 144);
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::operator=((__int64 *)this + 18, (__int64)a2);
  if ( *((struct IImmersivePlacesReader **)this + 20) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IImmersivePlacesReader *))(*(_QWORD *)a3 + 8LL))(a3);
    v26 = *((_QWORD *)this + 20);
    *((_QWORD *)this + 20) = a3;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v26);
  }
  if ( *((struct IAppRankProvider **)this + 19) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct IAppRankProvider *))(*(_QWORD *)a4 + 8LL))(a4);
    v26 = *((_QWORD *)this + 19);
    *((_QWORD *)this + 19) = a4;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v26);
  }
  v14 = a5;
  if ( *((struct ITileDataLayerListener **)this + 21) != a5 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&a5);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = v14;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a5);
  }
  v15 = a6;
  if ( *((struct ITaskbarPinListManager **)this + 22) != a6 )
  {
    if ( a6 )
      (*(void (__fastcall **)(struct ITaskbarPinListManager *))(*(_QWORD *)a6 + 8LL))(a6);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = v15;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&a5);
  }
  v16 = a7;
  if ( *((struct IAppsFolderManager **)this + 23) != a7 )
  {
    if ( a7 )
      (*(void (__fastcall **)(struct IAppsFolderManager *))(*(_QWORD *)a7 + 8LL))(a7);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = v16;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&a5);
  }
  v17 = a8;
  if ( *((struct IJumpListProvider **)this + 24) != a8 )
  {
    if ( a8 )
      (*(void (__fastcall **)(struct IJumpListProvider *))(*(_QWORD *)a8 + 8LL))(a8);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = v17;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&a5);
  }
  v18 = a9;
  if ( *((struct IProgramTrackingProvider **)this + 25) != a9 )
  {
    if ( a9 )
      (*(void (__fastcall **)(struct IProgramTrackingProvider *))(*(_QWORD *)a9 + 8LL))(a9);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 25);
    *((_QWORD *)this + 25) = v18;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&a5);
  }
  v19 = a10;
  if ( *((struct IWindowsPushNotificationManager **)this + 26) != a10 )
  {
    if ( a10 )
      (*(void (__fastcall **)(struct IWindowsPushNotificationManager *))(*(_QWORD *)a10 + 8LL))(a10);
    a5 = (struct ITileDataLayerListener *)*((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = v19;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&a5);
  }
  v24.Data1 = -1357569415;
  *(_DWORD *)&v24.Data2 = 1121719616;
  *(_DWORD *)v24.Data4 = -362308704;
  *(_DWORD *)&v24.Data4[4] = 119227209;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 11);
  v20 = TileDataLayerLookup_CreateInstance(*v10, &v24, (struct ITileDataLayerLookup **)this + 11);
  v21 = v20;
  if ( v20 < 0 )
  {
    v23 = 83LL;
  }
  else
  {
    v24.Data1 = 1812465331;
    *(_DWORD *)&v24.Data2 = 1298267180;
    *(_DWORD *)v24.Data4 = -356975444;
    *(_DWORD *)&v24.Data4[4] = 121144994;
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 12);
    v20 = TileDataLayerLookup_CreateInstance(*v10, &v24, (struct ITileDataLayerLookup **)this + 12);
    v21 = v20;
    if ( v20 < 0 )
    {
      v23 = 84LL;
    }
    else
    {
      v24.Data1 = 1787826451;
      *(_DWORD *)&v24.Data2 = 1225259633;
      *(_DWORD *)v24.Data4 = -295058528;
      *(_DWORD *)&v24.Data4[4] = -987248449;
      Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 13);
      v20 = TileDataLayerLookup_CreateInstance(*v10, &v24, (struct ITileDataLayerLookup **)this + 13);
      v21 = v20;
      if ( v20 >= 0 )
        return 0LL;
      v23 = 85LL;
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v23,
    (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v20,
    v24.Data1);
  return v21;
}
