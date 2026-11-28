/*
 * XREFs of ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180093A04
 * Callers:
 *     ?DoGetValueAsyncWork@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1800922B0 (-DoGetValueAsyncWork@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180010B30 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackageInfo@DataModel@Syste.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x180090D94 (--$_Copy@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataMode.c)
 *     ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z @ 0x18009130C (--0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z.c)
 *     ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180093688 (-_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@Sto.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180093BF0 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x180093C24 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1801A71B4 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::_UpdateAppSetting(
        SystemSettings::DataModel::CBackgroundAppsAppList *this)
{
  _QWORD *v2; // rax
  __int64 v3; // r9
  int v4; // esi
  __int64 *v5; // r14
  __int64 *v6; // rbx
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v7; // rdi
  void *v8; // rax
  __int64 v9; // rax
  char v10; // r8
  __int64 *v11; // rax
  __int64 *i; // rax
  void *v14[3]; // [rsp+28h] [rbp-18h] BYREF
  HSTRING string; // [rsp+70h] [rbp+30h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v16; // [rsp+78h] [rbp+38h] BYREF

  v14[1] = 0LL;
  v2 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode();
  v14[0] = v2;
  if ( *(_DWORD *)(*((_QWORD *)this + 12) + 16LL) )
  {
    v4 = -2147467259;
  }
  else
  {
    std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::clear(v14);
    std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::_Copy<std::integral_constant<bool,0>>(
      (__int64 *)v14,
      &qword_1803B7C58,
      (char)string,
      v3);
    v4 = 0;
    v5 = (__int64 *)v14[0];
    v6 = *(__int64 **)v14[0];
    while ( v6 != v5 )
    {
      v7 = 0LL;
      v16 = 0LL;
      v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        v9 = SystemSettings::StorageSenseHandlers::CAppTileData::CAppTileData((__int64)v8, 0, v6[5]);
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(&v16, v9);
        v7 = v16;
      }
      if ( !v7 )
      {
        v4 = -2147024882;
LABEL_19:
        if ( v7 )
          (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)v7 + 16LL))(v7);
        break;
      }
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v4 = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *, HSTRING *))(*(_QWORD *)v7 + 56LL))(
             v7,
             &string);
      if ( v4 < 0 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_19;
      }
      SystemSettings::DataModel::CBackgroundAppsAppList::_InsertNewAppSetting(this, v7, v10, string);
      WindowsDeleteString(string);
      string = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !*((_BYTE *)v6 + 25) )
      {
        v11 = (__int64 *)v6[2];
        if ( *((_BYTE *)v11 + 25) )
        {
          for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          do
          {
            v6 = v11;
            v11 = (__int64 *)*v11;
          }
          while ( !*((_BYTE *)v11 + 25) );
        }
      }
    }
    v2 = v14[0];
  }
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    v14,
    &string,
    *v2,
    v2);
  operator delete(v14[0]);
  return (unsigned int)v4;
}
