/*
 * XREFs of ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18027F684
 * Callers:
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802814A0 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     _LockTdlHelper::LoadPinnedToLockAppsFromTDL_::_1_::dtor$2 @ 0x180281838 (_LockTdlHelper--LoadPinnedToLockAppsFromTDL_--_1_--dtor$2.c)
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x180281888 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 *     _LockTdlHelper::LoadSingleAppFromTDL_::_1_::dtor$0 @ 0x180281D92 (_LockTdlHelper--LoadSingleAppFromTDL_--_1_--dtor$0.c)
 *     ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x180281E4C (-LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z.c)
 *     _LockTdlHelper::LoadSingleTileFromTDL_::_1_::dtor$2 @ 0x18028233E (_LockTdlHelper--LoadSingleTileFromTDL_--_1_--dtor$2.c)
 *     ?PinTileToLockScreenView@LockTdlHelper@@CAJPEAUITileManager@@PEAUITileViewInformation@@PEAUITileInfo@@I@Z @ 0x1802832D8 (-PinTileToLockScreenView@LockTdlHelper@@CAJPEAUITileManager@@PEAUITileViewInformation@@PEAUITile.c)
 *     _LockTdlHelper::PinTileToLockScreenView_::_1_::dtor$0 @ 0x180283445 (_LockTdlHelper--PinTileToLockScreenView_--_1_--dtor$0.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x1802835E0 (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 *     _LockTdlHelper::SavePinnedToLockAppsInTDL_::_1_::dtor$6 @ 0x180283C8E (_LockTdlHelper--SavePinnedToLockAppsInTDL_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_int_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_dc33fa216019e7d76dd4a79e2da51a29___ @ 0x18019C090 (CSimpleHashTable_unsigned_short_const_____ptr64_int_CStringHashPolicy_CStringCompare_CDefaultRes.c)
 *     ??1?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x18019C1C4 (--1-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802834EC (-RemoveAll@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@V.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this)
{
  int v2; // edx
  __int64 v3; // rsi
  __int64 v4; // rax
  char v5; // [rsp+58h] [rbp+10h] BYREF
  char *v6; // [rsp+60h] [rbp+18h] BYREF
  char *v7; // [rsp+68h] [rbp+20h]

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  v7 = (char *)this + 48;
  v6 = &v5;
  v2 = 1;
  if ( *((_QWORD *)this + 8) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *((_DWORD *)this + 13) )
        break;
      v4 = *((_QWORD *)this + 8);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = CSimpleHashTable_unsigned_short_const_____ptr64_int_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_dc33fa216019e7d76dd4a79e2da51a29___(
               (__int64)&v6,
               (LPVOID *)(v4 + 8 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 48);
  CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 48);
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::~CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>((__int64)this + 24);
  CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(this);
}
