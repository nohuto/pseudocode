/*
 * XREFs of ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180022B04 (-ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResult@23@AEAPEAVCTenant@23@@Z @ 0x180022C40 (-GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResul.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180042790 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCETWTriggerIns.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     _lambda_f3b5a77d44b3c89c8f0643701931674c_::operator() @ 0x18007D6F0 (_lambda_f3b5a77d44b3c89c8f0643701931674c_--operator().c)
 *     ?CheckAriaRegistration@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z @ 0x180154D54 (-CheckAriaRegistration@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z.c)
 *     ?RegisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z @ 0x180160BA0 (-RegisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z.c)
 *     ?UnregisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x180160E8C (-UnregisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64 (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172F84 (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTenantManager::GetTenant(
        Microsoft::Diagnostics::CTenantManager *this,
        const unsigned __int16 *a2,
        struct Microsoft::Diagnostics::CTenant **a3)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  void **v8; // rcx
  void **v9; // rax
  unsigned __int64 v10; // rbx
  void **v11; // rcx
  void **v12; // rax
  void *v13; // rdx
  void **v14; // rcx
  bool v15; // bl
  _QWORD *v16; // rcx
  __int64 *v17; // r11
  _QWORD *v18; // rax
  unsigned __int64 v19; // rsi
  void *v20; // r15
  _QWORD *v21; // r8
  void **v22; // r9
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // r10
  int v25; // edx
  _QWORD *v26; // r8
  _WORD *v27; // r9
  unsigned __int64 v28; // r11
  __int64 v29; // r10
  int v30; // r10d
  unsigned int v32; // ebx
  unsigned int v33; // [rsp+20h] [rbp-A8h]
  void *Src[2]; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-88h]
  unsigned __int64 v36; // [rsp+48h] [rbp-80h]
  void *v37[2]; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp-68h]
  unsigned __int64 v39; // [rsp+68h] [rbp-60h]
  void *v40; // [rsp+70h] [rbp-58h] BYREF
  int v41; // [rsp+78h] [rbp-50h]
  __int16 v42; // [rsp+7Ch] [rbp-4Ch]
  __int64 v43; // [rsp+80h] [rbp-48h]
  unsigned __int64 v44; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *a3 = 0LL;
  v35 = 0LL;
  v6 = 7LL;
  v36 = 7LL;
  LOWORD(Src[0]) = 0;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  if ( v7 )
  {
    if ( v7 <= 7 || (std::wstring::_Copy((const void **)Src, v7), v8 = (void **)Src[0], v36 < 8) )
      v8 = Src;
    memcpy_0(v8, a2, 2 * v7);
    v35 = v7;
    if ( v36 >= 8 )
      v9 = (void **)Src[0];
    else
      v9 = Src;
    *((_WORD *)v9 + v7) = 0;
  }
  else
  {
    v35 = 0LL;
    LOWORD(Src[0]) = 0;
  }
  v44 = 7LL;
  v40 = *(void **)L"P-ARIA";
  v41 = *(_DWORD *)L"IA";
  v43 = 6LL;
  v42 = 0;
  v38 = 0LL;
  v39 = 7LL;
  LOWORD(v37[0]) = 0;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  if ( v10 )
  {
    if ( v10 <= 7 || (std::wstring::_Copy((const void **)v37, v10), v11 = (void **)v37[0], v39 < 8) )
      v11 = v37;
    memcpy_0(v11, a2, 2 * v10);
    v38 = v10;
    if ( v39 >= 8 )
      v12 = (void **)v37[0];
    else
      v12 = v37;
    *((_WORD *)v12 + v10) = 0;
    v6 = v39;
  }
  else
  {
    v38 = 0LL;
    LOWORD(v37[0]) = 0;
  }
  if ( v44 >= 8 )
    v13 = v40;
  else
    v13 = &v40;
  if ( v6 >= 8 )
    v14 = (void **)v37[0];
  else
    v14 = v37;
  v15 = (unsigned int)_o__wcsnicmp(v14, v13, v43) == 0;
  if ( v39 >= 8 )
    std::_Deallocate(v37[0], v39 + 1, 2uLL);
  if ( v44 >= 8 )
    std::_Deallocate(v40, v44 + 1, 2uLL);
  if ( v15 )
    std::wstring::assign((char *)Src, (char *)L"P-ARIA", 6uLL);
  v16 = *(_QWORD **)this;
  v17 = *(__int64 **)(*(_QWORD *)this + 8LL);
  v18 = *(_QWORD **)this;
  v19 = v36;
  v20 = Src[0];
  while ( !*((_BYTE *)v17 + 25) )
  {
    v21 = v17 + 4;
    if ( v36 >= 8 )
      v22 = (void **)Src[0];
    else
      v22 = Src;
    if ( (unsigned __int64)v17[7] >= 8 )
      v21 = (_QWORD *)*v21;
    v23 = v17[6];
    v24 = v23;
    if ( v35 < v23 )
      v24 = v35;
    if ( v24 )
    {
      while ( *(_WORD *)v21 == *(_WORD *)v22 )
      {
        v21 = (_QWORD *)((char *)v21 + 2);
        v22 = (void **)((char *)v22 + 2);
        if ( !--v24 )
          goto LABEL_37;
      }
      if ( *(_WORD *)v21 >= *(_WORD *)v22 )
        v25 = 1;
      else
        v25 = -1;
    }
    else
    {
LABEL_37:
      if ( v23 < v35 )
        v25 = -1;
      else
        v25 = v23 > v35;
    }
    if ( v25 < 0 )
    {
      v17 = (__int64 *)v17[2];
    }
    else
    {
      v18 = v17;
      v17 = (__int64 *)*v17;
    }
  }
  if ( v18 == v16 )
    goto LABEL_55;
  v26 = v18 + 4;
  if ( v18[7] >= 8uLL )
    v26 = (_QWORD *)*v26;
  v27 = v36 >= 8 ? Src[0] : Src;
  v28 = v18[6];
  v29 = v28 < v35 ? v18[6] : v35;
  if ( v29 )
  {
    while ( *v27 == *(_WORD *)v26 )
    {
      ++v27;
      v26 = (_QWORD *)((char *)v26 + 2);
      if ( !--v29 )
        goto LABEL_52;
    }
    v30 = -1;
    if ( *v27 >= *(_WORD *)v26 )
      v30 = 1;
  }
  else
  {
LABEL_52:
    v30 = v35 < v28 ? -1 : v35 > v28;
  }
  if ( v30 < 0 )
LABEL_55:
    v18 = v16;
  if ( v18 == v16 )
  {
    v32 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x45,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
            (const char *)0x490,
            v33);
    if ( v36 >= 8 )
      std::_Deallocate(Src[0], v36 + 1, 2uLL);
    return v32;
  }
  else
  {
    *a3 = (struct Microsoft::Diagnostics::CTenant *)v18[8];
    if ( v19 >= 8 )
      std::_Deallocate(v20, v19 + 1, 2uLL);
    return 0LL;
  }
}
