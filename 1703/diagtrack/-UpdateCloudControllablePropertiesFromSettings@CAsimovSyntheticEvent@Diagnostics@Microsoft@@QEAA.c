/*
 * XREFs of ?UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180009100
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEBG@Z @ 0x180006468 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG@std@@YA-AV.c)
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z @ 0x180008C58 (--0-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAA@AEBV01@.c)
 *     ?GetTriggerSettings@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x180009A54 (-GetTriggerSettings@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCETWTriggerDef@12@@Z @ 0x1800268AC (--0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCETWTriggerDef@12@@Z.c)
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800375E4 (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?SetGroupName@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x180040888 (-SetGroupName@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$basic_string@GU-$char_tr.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800408E0 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::UpdateCloudControllablePropertiesFromSettings(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *this,
        char a2)
{
  wchar_t **v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rax
  const struct Microsoft::Diagnostics::CETWTriggerDef *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h]
  __int64 v11; // [rsp+48h] [rbp-C0h]
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  std::_Ref_count_base *v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  _BYTE *v15; // [rsp+68h] [rbp-A0h]
  _BYTE v16[32]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v17[40]; // [rsp+90h] [rbp-78h] BYREF
  void **v18; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v19[72]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v20[48]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v21[456]; // [rsp+138h] [rbp+30h] BYREF
  void **v22; // [rsp+300h] [rbp+1F8h]
  _BYTE v23[56]; // [rsp+308h] [rbp+200h] BYREF
  __int64 v24; // [rsp+340h] [rbp+238h]
  _BYTE v25[56]; // [rsp+350h] [rbp+248h] BYREF

  v14 = -2LL;
  v4 = &off_18019B258;
  if ( !*((_BYTE *)this + 256) )
    v4 = off_18019B250;
  std::make_shared<std::wstring const,unsigned short const *>(&v12, (void **)v4);
  v15 = v16;
  v5 = std::wstring::wstring(v16, (char *)this + 288);
  v6 = std::wstring::wstring(v17, &Microsoft::Diagnostics::CAsimovSyntheticEvent::k_telClientSyntheticProviderName);
  v7 = (const struct Microsoft::Diagnostics::CETWTriggerDef *)Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(
                                                                &v18,
                                                                &GUID_NULL,
                                                                v6,
                                                                v5);
  Microsoft::Diagnostics::CETWTriggerInst::CETWTriggerInst((Microsoft::Diagnostics::CETWTriggerInst *)v21, v7);
  std::wstring::_Tidy_deallocate_only(v20);
  v18 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate_only(v19);
  v8 = std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v9, &v12);
  Microsoft::Diagnostics::ITriggerInst::SetGroupName(v21, v8);
  v24 = *((_QWORD *)this + 18);
  v21[297] = *((_BYTE *)this + 136);
  v21[296] = *((_BYTE *)this + 137);
  if ( a2 )
  {
    *((_QWORD *)this + 16) = 0x4059000000000000LL;
  }
  else
  {
    Microsoft::Diagnostics::CLifetimeManager::GetTriggerSettings(&gs_lifetimeManager, &v9, v21, 2LL);
    *((_QWORD *)this + 16) = v9;
    *((_WORD *)this + 68) = v10;
    *((_QWORD *)this + 19) = v11;
  }
  std::wstring::_Tidy_deallocate_only(v25);
  v22 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate_only(v23);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v21);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
}
