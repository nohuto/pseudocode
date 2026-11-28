/*
 * XREFs of ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009ED74
 * Callers:
 *     ??_GCSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18009F790 (--_GCSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ClosePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180032F0C (-ClosePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x180037BB0 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$uniqu.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x180040358 (-Destroy@-$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAXXZ @ 0x1800458B0 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086658 (--1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PersistSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A45B4 (-PersistSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A467C (-PersistTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800A7BB0 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_trait_ea_1800A7BB0.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x1800A7C6C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800A7C6C.c)
 */

// Hidden C++ exception states: #wind=19
void __fastcall Microsoft::Diagnostics::CSettingsManager::~CSettingsManager(
        char **this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  char *v5; // rcx
  char *v6; // rcx
  char *v7; // rcx
  char *v8; // rcx
  _TP_WORK *v9; // rcx
  char *v10; // rcx
  char **v11; // rax
  char *v12; // rcx
  char *v13; // rbx
  char **v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = this;
  *this = (char *)&Microsoft::Diagnostics::CSettingsManager::`vftable';
  Microsoft::Diagnostics::CSettingsManager::ClosePushNotificationChannel(
    (Microsoft::Diagnostics::CSettingsManager *)this,
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::CSettingsManager::PersistTelemetryFeatures((Microsoft::Diagnostics::CSettingsManager *)this);
  Microsoft::Diagnostics::CSettingsManager::PersistSettingsEndpoints((Microsoft::Diagnostics::CSettingsManager *)this);
  std::wstring::_Tidy(this + 106, 1, 0LL);
  v5 = this[105];
  if ( v5 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = this[104];
  if ( v6 )
    RtlUnsubscribeWnfNotificationWaitForCompletion(v6);
  v7 = this[99];
  if ( v7 )
  {
    std::_Deallocate(v7, (this[101] - v7) >> 3, 8uLL);
    this[99] = 0LL;
    this[100] = 0LL;
    this[101] = 0LL;
  }
  std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>::clear((__int64)(this + 97));
  std::_Deallocate(this[97], 1uLL, 0x38uLL);
  v8 = this[91];
  if ( v8 )
  {
    std::_Deallocate(v8, (this[93] - v8) >> 3, 8uLL);
    this[91] = 0LL;
    this[92] = 0LL;
    this[93] = 0LL;
  }
  std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>::clear((__int64)(this + 89));
  std::_Deallocate(this[89], 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 78));
  v9 = (_TP_WORK *)this[77];
  if ( v9 )
    wil::details::DestroyThreadPoolWork<0>::Destroy(v9);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 66));
  Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket((Microsoft::Diagnostics::CDeviceTicket *)(this + 56));
  std::wstring::_Tidy(this + 49, 1, 0LL);
  std::wstring::_Tidy(this + 45, 1, 0LL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 35));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 25));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 15));
  v10 = this[10];
  if ( v10 )
  {
    std::_Deallocate(v10, (this[12] - v10) >> 3, 8uLL);
    this[10] = 0LL;
    this[11] = 0LL;
    this[12] = 0LL;
  }
  std::list<std::pair<std::wstring const,unsigned __int64>>::clear((__int64)(this + 8));
  std::_Deallocate(this[8], 1uLL, 0x38uLL);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::erase(
    this + 5,
    &v14,
    *(_QWORD *)this[5],
    this[5]);
  std::_Deallocate(this[5], 1uLL, 0x40uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    this + 3,
    &v14,
    *(_QWORD *)this[3],
    this[3]);
  std::_Deallocate(this[3], 1uLL, 0x60uLL);
  v11 = (char **)this[1];
  v12 = *v11;
  *v11 = (char *)v11;
  *((_QWORD *)this[1] + 1) = this[1];
  this[2] = 0LL;
  if ( v12 != this[1] )
  {
    do
    {
      v13 = *(char **)v12;
      std::_Deallocate(v12, 1uLL, 0x18uLL);
      v12 = v13;
    }
    while ( v13 != this[1] );
  }
  std::_Deallocate(this[1], 1uLL, 0x18uLL);
  *this = (char *)&Microsoft::Diagnostics::IRundownProducer::`vftable';
}
