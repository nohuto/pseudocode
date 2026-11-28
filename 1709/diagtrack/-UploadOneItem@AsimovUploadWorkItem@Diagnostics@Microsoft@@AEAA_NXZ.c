/*
 * XREFs of ?UploadOneItem@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18005A58C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038268 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x18003B644 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@XZ @ 0x180042954 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800581B8 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV-$ba.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180058AD4 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x180058CE8 (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@AEAVHeartBeat@23@AEAK@Z @ 0x18005A200 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077260 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::UploadOneItem(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  char v2; // di
  char v3; // r14
  char IsBufferAllowedOverCosted; // al
  char v5; // bl
  unsigned __int64 *v6; // r15
  Microsoft::Diagnostics::HeartBeat *v7; // rax
  char v8; // bl
  __int64 v10; // [rsp+58h] [rbp-B0h] BYREF
  struct Microsoft::Diagnostics::Tenant *v11[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+78h] [rbp-90h] BYREF
  int v13; // [rsp+80h] [rbp-88h]
  __int64 v14; // [rsp+88h] [rbp-80h] BYREF
  __m128i si128; // [rsp+98h] [rbp-70h]
  int v16[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v17; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-48h]
  __int64 v19; // [rsp+C8h] [rbp-40h]
  int v20[2]; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v21; // [rsp+D8h] [rbp-30h]
  char v22; // [rsp+E0h] [rbp-28h]
  _BYTE v23[32]; // [rsp+E8h] [rbp-20h] BYREF

  v11[1] = (struct Microsoft::Diagnostics::Tenant *)-2LL;
  v2 = 0;
  v12 = 0LL;
  LOBYTE(v13) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v14) = 0;
  *(_OWORD *)v16 = 0LL;
  *(_QWORD *)v16 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::_Buyheadnode();
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  *(_QWORD *)v20 = 0LL;
  v21 = 0LL;
  v22 = 4;
  v11[0] = 0LL;
  if ( (unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
                          this,
                          *(_BYTE *)this,
                          *((_BYTE *)this + 1),
                          (const char *)this + 8,
                          (__int64)&v12,
                          (__int64 **)v11) )
  {
    v3 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                          + 1));
    IsBufferAllowedOverCosted = Microsoft::Diagnostics::AsimovUploadWorkItem::IsBufferAllowedOverCosted(
                                  this,
                                  v21,
                                  v18 - v17);
    LODWORD(v10) = 0;
    if ( *((_BYTE *)this + 993) || IsBufferAllowedOverCosted || (v5 = 0, *((_BYTE *)this + 1)) )
      v5 = 1;
    v6 = (unsigned __int64 *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                               (__int64)v23,
                               &v14,
                               0xFDE9u);
    if ( v11[0] )
      v7 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v11[0] + 32LL))(v11[0]);
    else
      v7 = xmmword_18026EB08;
    v8 = Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
           (__int64)this,
           v13,
           v6,
           (__int64 ***)v16,
           (__int64)&v17,
           v20[1],
           v5,
           v22,
           v7,
           &v10);
    std::wstring::_Tidy_deallocate((__int64)v23);
    if ( v8 )
    {
      Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
        this,
        (const struct Microsoft::Diagnostics::ReadResult *)&v12,
        v3,
        (Microsoft::Diagnostics::HeartBeat ***)v11[0]);
    }
    else
    {
      *((_DWORD *)this + 239) = v10;
      ++*((_DWORD *)this + 238);
      ++*((_DWORD *)this + 245);
    }
    v2 = 1;
  }
  Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)&v12);
  return v2;
}
