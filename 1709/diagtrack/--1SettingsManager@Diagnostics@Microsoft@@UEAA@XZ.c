/*
 * XREFs of ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007CA0C
 * Callers:
 *     ??_GSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18007D180 (--_GSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800648F4 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007CCBC (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ClosePushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18007D8BC (-ClosePushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008A9F4 (-PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008AABC (-PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x1800901FC (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$uniqu.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAXXZ @ 0x180090240 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180090738 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnos_ea_180090738.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x1800907E4 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B0954 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUSession.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::~SettingsManager(char **this)
{
  Microsoft::Diagnostics::TpSerialWork *v2; // rbx
  void *v3; // rdx
  wil::details *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx
  char *v7; // rcx
  char *v8; // rcx
  char **v9; // rax
  char *v10; // rcx
  char *v11; // rbx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  *this = (char *)&Microsoft::Diagnostics::SettingsManager::`vftable';
  v2 = (Microsoft::Diagnostics::TpSerialWork *)(this + 123);
  Microsoft::Diagnostics::TpSerialWork::Close((struct _Mtx_internal_imp_t *)(this + 123));
  Microsoft::Diagnostics::SettingsManager::ClosePushNotificationChannel((Microsoft::Diagnostics::SettingsManager *)this);
  Microsoft::Diagnostics::SettingsManager::PersistTelemetryFeatures((Microsoft::Diagnostics::SettingsManager *)this);
  Microsoft::Diagnostics::SettingsManager::PersistSettingsEndpoints((Microsoft::Diagnostics::SettingsManager *)this);
  v4 = (wil::details *)this[137];
  if ( v4 )
    wil::details::CloseHandle(v4, v3);
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(v2);
  v5 = this[121];
  if ( v5 )
    UnregisterWaitUntilOOBECompleted(v5);
  std::wstring::_Tidy_deallocate((__int64)(this + 110));
  v6 = this[109];
  if ( v6 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = this[108];
  if ( v7 )
    RtlUnsubscribeWnfNotificationWaitForCompletion(v7);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>(this + 103);
  std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::clear(this + 101);
  std::_Deallocate(this[101], 1uLL, 0x38uLL);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>(this + 95);
  std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::clear(this + 93);
  std::_Deallocate(this[93], 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 82));
  std::wstring::_Tidy_deallocate((__int64)(this + 76));
  std::wstring::_Tidy_deallocate((__int64)(this + 72));
  std::wstring::_Tidy_deallocate((__int64)(this + 65));
  std::wstring::_Tidy_deallocate((__int64)(this + 60));
  std::wstring::_Tidy_deallocate((__int64)(this + 56));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 46));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 36));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 26));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 16));
  v8 = this[11];
  if ( v8 )
  {
    std::_Deallocate(v8, (this[13] - v8) >> 3, 8uLL);
    this[11] = 0LL;
    this[12] = 0LL;
    this[13] = 0LL;
  }
  std::list<std::pair<std::wstring const,unsigned __int64>>::clear(this + 9);
  std::_Deallocate(this[9], 1uLL, 0x38uLL);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::erase(
    this + 6,
    &v12,
    *(_QWORD *)this[6],
    this[6]);
  std::_Deallocate(this[6], 1uLL, 0x40uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    this + 4,
    &v12,
    *(_QWORD *)this[4],
    this[4]);
  std::_Deallocate(this[4], 1uLL, 0x60uLL);
  v9 = (char **)this[2];
  v10 = *v9;
  *v9 = (char *)v9;
  *((_QWORD *)this[2] + 1) = this[2];
  this[3] = 0LL;
  if ( v10 != this[2] )
  {
    do
    {
      v11 = *(char **)v10;
      std::_Deallocate(v10, 1uLL, 0x18uLL);
      v10 = v11;
    }
    while ( v11 != this[2] );
  }
  std::_Deallocate(this[2], 1uLL, 0x18uLL);
  *this = (char *)&Microsoft::Diagnostics::IStringInspector::`vftable';
}
