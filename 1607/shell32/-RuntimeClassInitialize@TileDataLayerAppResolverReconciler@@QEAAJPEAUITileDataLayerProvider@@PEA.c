/*
 * XREFs of ?RuntimeClassInitialize@TileDataLayerAppResolverReconciler@@QEAAJPEAUITileDataLayerProvider@@PEAUIImmersivePlacesReader@@PEAUIAppRankProvider@@PEAUITileDataLayerListener@@PEAUITaskbarPinListManager@@PEAUIAppsFolderManager@@PEAUIJumpListProvider@@PEAUIProgramTrackingProvider@@PEAUIViewPinUnpinController@@@Z @ 0x180038844
 * Callers:
 *     ??$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIViewPinUnpinController@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIViewPinUnpinController@@@Z @ 0x18008CB94 (--$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z @ 0x1800326C0 (--4-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TileDataLayerLookup_CreateInstance@@YAJPEAUITileDataLayerProvider@@U_GUID@@PEAPEAUITileDataLayerLookup@@@Z @ 0x18007EDB4 (-TileDataLayerLookup_CreateInstance@@YAJPEAUITileDataLayerProvider@@U_GUID@@PEAPEAUITileDataLaye.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x180086924 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppsFolderManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800882F8 (-InternalRelease@-$ComPtr@UIAppsFolderManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIJumpListProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18008866C (-InternalRelease@-$ComPtr@UIJumpListProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITaskbarPinListManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800887B8 (-InternalRelease@-$ComPtr@UITaskbarPinListManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProgramTrackingProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180097A98 (-InternalRelease@-$ComPtr@UIProgramTrackingProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppRankProvider@@@Z @ 0x18012570C (--4-$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppRankProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
        struct IViewPinUnpinController *a10)
{
  struct ITileDataLayerProvider **v10; // r14
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v17; // rdx
  struct _GUID v18; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]

  v10 = (struct ITileDataLayerProvider **)((char *)this + 184);
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::operator=((__int64 *)this + 23, (__int64)a2);
  if ( *((struct IImmersivePlacesReader **)this + 25) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IImmersivePlacesReader *))(*(_QWORD *)a3 + 8LL))(a3);
    *(_QWORD *)&v18.Data1 = *((_QWORD *)this + 25);
    *((_QWORD *)this + 25) = a3;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<IAppRankProvider>::operator=((char *)this + 192, a4);
  if ( *((struct ITileDataLayerListener **)this + 26) != a5 )
  {
    *(_QWORD *)&v18.Data1 = a5;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
    *(_QWORD *)&v18.Data1 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = a5;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  }
  if ( *((struct ITaskbarPinListManager **)this + 27) != a6 )
  {
    if ( a6 )
      (*(void (__fastcall **)(struct ITaskbarPinListManager *))(*(_QWORD *)a6 + 8LL))(a6);
    *(_QWORD *)&v18.Data1 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = a6;
    Microsoft::WRL::ComPtr<ITaskbarPinListManager>::InternalRelease(&v18);
  }
  if ( *((struct IAppsFolderManager **)this + 28) != a7 )
  {
    if ( a7 )
      (*(void (__fastcall **)(struct IAppsFolderManager *))(*(_QWORD *)a7 + 8LL))(a7);
    *(_QWORD *)&v18.Data1 = *((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = a7;
    Microsoft::WRL::ComPtr<IAppsFolderManager>::InternalRelease(&v18);
  }
  if ( *((struct IJumpListProvider **)this + 29) != a8 )
  {
    if ( a8 )
      (*(void (__fastcall **)(struct IJumpListProvider *))(*(_QWORD *)a8 + 8LL))(a8);
    *(_QWORD *)&v18.Data1 = *((_QWORD *)this + 29);
    *((_QWORD *)this + 29) = a8;
    Microsoft::WRL::ComPtr<IJumpListProvider>::InternalRelease(&v18);
  }
  if ( *((struct IProgramTrackingProvider **)this + 30) != a9 )
  {
    if ( a9 )
      (*(void (__fastcall **)(struct IProgramTrackingProvider *))(*(_QWORD *)a9 + 8LL))(a9);
    *(_QWORD *)&v18.Data1 = *((_QWORD *)this + 30);
    *((_QWORD *)this + 30) = a9;
    Microsoft::WRL::ComPtr<IProgramTrackingProvider>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 32);
  v14 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 30))(
          *((_QWORD *)this + 30),
          &GUID_7eaa7489_d426_47c2_9c60_c51634b752b4,
          (char *)this + 256);
  v15 = v14;
  if ( v14 < 0 )
  {
    v17 = 81LL;
  }
  else
  {
    if ( *((struct IViewPinUnpinController **)this + 31) != a10 )
    {
      if ( a10 )
        (*(void (__fastcall **)(struct IViewPinUnpinController *))(*(_QWORD *)a10 + 8LL))(a10);
      *(_QWORD *)&v18.Data1 = *((_QWORD *)this + 31);
      *((_QWORD *)this + 31) = a10;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
    }
    v18 = *(struct _GUID *)&VIEW_DESKTOPAPPS;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 12);
    v14 = TileDataLayerLookup_CreateInstance(*v10, &v18, (struct ITileDataLayerLookup **)this + 12);
    v15 = v14;
    if ( v14 < 0 )
    {
      v17 = 84LL;
    }
    else
    {
      v18 = *(struct _GUID *)&VIEW_DESKTOPGRAVEYARD;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 13);
      v14 = TileDataLayerLookup_CreateInstance(*v10, &v18, (struct ITileDataLayerLookup **)this + 13);
      v15 = v14;
      if ( v14 < 0 )
      {
        v17 = 85LL;
      }
      else
      {
        v18 = *(struct _GUID *)&VIEW_STARTMENUPLACES;
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 14);
        v14 = TileDataLayerLookup_CreateInstance(*v10, &v18, (struct ITileDataLayerLookup **)this + 14);
        v15 = v14;
        if ( v14 >= 0 )
          return 0LL;
        v17 = 86LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v14,
    v18.Data1);
  return v15;
}
