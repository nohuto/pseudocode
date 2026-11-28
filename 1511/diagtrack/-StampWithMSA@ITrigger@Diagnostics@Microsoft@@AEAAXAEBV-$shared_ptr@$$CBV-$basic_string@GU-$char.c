/*
 * XREFs of ?StampWithMSA@ITrigger@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x18005DD9C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002148C (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAAEAV.c)
 *     ?_Destroy@?$_Ref_count@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180045D30 (-_Destroy@-$_Ref_count@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005E120 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180076EB0 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::ITrigger::StampWithMSA(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rdx
  char *v4; // rbx
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rcx
  __int64 IdentityProperty; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  std::_Ref_count_base *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  std::_Ref_count_base *v15; // rax
  _QWORD *v16; // r12
  __int64 *v17; // rax
  std::_Ref_count_base *v18; // rbx
  __int64 *v19; // rax
  std::_Ref_count_base *v20; // r14
  __int64 (__fastcall *v21)(__int64); // rdi
  __int64 (__fastcall *v22)(__int64); // r12
  EVENT_DATA_DESCRIPTOR *pData; // rax
  const void *v24; // rdx
  const struct _TlgProvider_t *v26; // rcx
  const struct _TlgProvider_t *v27; // rcx
  const struct _TlgProvider_t *v29; // rcx
  const struct _TlgProvider_t *v30; // rcx
  EVENT_DATA_DESCRIPTOR *v31; // rax
  const void *v32; // rdx
  const struct _TlgProvider_t *v33; // rcx
  const struct _TlgProvider_t *v35; // rcx
  const struct _TlgProvider_t *v36; // rcx
  char *v37; // [rsp+30h] [rbp-D0h]
  _QWORD *v38; // [rsp+30h] [rbp-D0h]
  int v39; // [rsp+38h] [rbp-C8h] BYREF
  int v40; // [rsp+3Ch] [rbp-C4h] BYREF
  int v41; // [rsp+40h] [rbp-C0h] BYREF
  int v42; // [rsp+44h] [rbp-BCh] BYREF
  int v43; // [rsp+48h] [rbp-B8h] BYREF
  int v44; // [rsp+4Ch] [rbp-B4h] BYREF
  int v45; // [rsp+50h] [rbp-B0h] BYREF
  int v46; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v47; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v48; // [rsp+68h] [rbp-98h] BYREF
  char v49[8]; // [rsp+78h] [rbp-88h] BYREF
  std::_Ref_count_base *v50; // [rsp+80h] [rbp-80h]
  char v51[8]; // [rsp+88h] [rbp-78h] BYREF
  std::_Ref_count_base *v52; // [rsp+90h] [rbp-70h]
  char v53[8]; // [rsp+98h] [rbp-68h] BYREF
  std::_Ref_count_base *v54; // [rsp+A0h] [rbp-60h]
  char v55[8]; // [rsp+A8h] [rbp-58h] BYREF
  std::_Ref_count_base *v56; // [rsp+B0h] [rbp-50h]
  char v57; // [rsp+B8h] [rbp-48h] BYREF
  int *v58; // [rsp+D8h] [rbp-28h]
  int v59; // [rsp+E0h] [rbp-20h]
  int v60; // [rsp+E4h] [rbp-1Ch]
  char v61[32]; // [rsp+E8h] [rbp-18h] BYREF
  int *v62; // [rsp+108h] [rbp+8h]
  __int64 v63; // [rsp+110h] [rbp+10h]
  char v64; // [rsp+118h] [rbp+18h] BYREF
  int *v65; // [rsp+138h] [rbp+38h]
  __int64 v66; // [rsp+140h] [rbp+40h]
  char v67[32]; // [rsp+148h] [rbp+48h] BYREF
  int *v68; // [rsp+168h] [rbp+68h]
  __int64 v69; // [rsp+170h] [rbp+70h]
  char v70[32]; // [rsp+178h] [rbp+78h] BYREF
  int *v71; // [rsp+198h] [rbp+98h]
  int v72; // [rsp+1A0h] [rbp+A0h]
  int v73; // [rsp+1A4h] [rbp+A4h]
  char v74; // [rsp+1A8h] [rbp+A8h] BYREF
  int *v75; // [rsp+1C8h] [rbp+C8h]
  __int64 v76; // [rsp+1D0h] [rbp+D0h]
  char v77; // [rsp+1D8h] [rbp+D8h] BYREF
  int *v78; // [rsp+1F8h] [rbp+F8h]
  int v79; // [rsp+200h] [rbp+100h]
  int v80; // [rsp+204h] [rbp+104h]
  char v81[32]; // [rsp+208h] [rbp+108h] BYREF
  int *v82; // [rsp+228h] [rbp+128h]
  int v83; // [rsp+230h] [rbp+130h]
  int v84; // [rsp+234h] [rbp+134h]
  char v85[32]; // [rsp+238h] [rbp+138h] BYREF

  v3 = *a2;
  v4 = (char *)qword_180176CB0 + 272;
  v37 = (char *)qword_180176CB0 + 272;
  if ( v3 )
  {
    v6 = a2[1];
    if ( v6 )
      _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
    v7 = (std::_Ref_count_base *)a1[23];
    a1[23] = v6;
    a1[22] = v3;
    if ( v7 )
      std::_Ref_count_base::_Decref(v7, v3);
    IdentityProperty = Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty(v4, v49, 0LL, *a2);
    v47 = 0LL;
    if ( &v47 == (__int128 *)IdentityProperty )
    {
      v9 = *((_QWORD *)&v47 + 1);
      v10 = v47;
    }
    else
    {
      v9 = *(_QWORD *)(IdentityProperty + 8);
      *(_QWORD *)(IdentityProperty + 8) = 0LL;
      v10 = *(_QWORD *)IdentityProperty;
      *(_QWORD *)IdentityProperty = 0LL;
    }
    v11 = (std::_Ref_count_base *)a1[31];
    a1[31] = v9;
    a1[30] = v10;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11, v9);
    if ( v50 )
      std::_Ref_count_base::_Decref(v50, v9);
    if ( a1[30] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v46 = 0;
        v80 = 0;
        v78 = &v46;
        v79 = 4;
        pData = (EVENT_DATA_DESCRIPTOR *)&v77;
        v24 = &unk_18012E51F;
LABEL_54:
        TlgWrite(v26, v24, 0LL, 0LL, 3u, pData);
      }
    }
    else if ( hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v44 = 0;
        v60 = 0;
        v58 = &v44;
        v59 = 4;
        pData = (EVENT_DATA_DESCRIPTOR *)&v57;
        v24 = &unk_18012E4C4;
        goto LABEL_54;
      }
    }
    v12 = Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty(v37, v53, 1LL, *a2);
    v48 = 0LL;
    if ( &v48 == (__int128 *)v12 )
    {
      v13 = *((_QWORD *)&v48 + 1);
      v14 = v48;
    }
    else
    {
      v13 = *(_QWORD *)(v12 + 8);
      *(_QWORD *)(v12 + 8) = 0LL;
      v14 = *(_QWORD *)v12;
      *(_QWORD *)v12 = 0LL;
    }
    v15 = (std::_Ref_count_base *)a1[33];
    a1[33] = v13;
    a1[32] = v14;
    if ( v15 )
      std::_Ref_count_base::_Decref(v15, v13);
    if ( v54 )
      std::_Ref_count_base::_Decref(v54, v13);
    if ( a1[32] )
    {
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
        {
          v41 = 1;
          v68 = &v41;
          v69 = 4LL;
          TlgWrite(v27, &unk_18012E51F, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v67);
        }
      }
    }
    else if ( hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v45 = 1;
        v62 = &v45;
        v63 = 4LL;
        TlgWrite(v29, &unk_18012E4C4, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v61);
      }
    }
    return;
  }
  if ( a1[20] )
  {
    v16 = a1 + 18;
    v17 = (__int64 *)Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty(
                       (char *)qword_180176CB0 + 272,
                       v51,
                       0LL,
                       a1 + 18);
    std::shared_ptr<std::wstring const>::operator=(a1 + 30, v17);
    v18 = v52;
    if ( v52 && _InterlockedExchangeAdd((volatile signed __int32 *)v52 + 2, 0xFFFFFFFF) == 1 )
    {
      v21 = **(__int64 (__fastcall ***)(__int64))v18;
      if ( v21 == std::_Ref_count<std::wstring const>::_Destroy )
      {
        std::_Ref_count<std::wstring const>::_Destroy((__int64)v18);
      }
      else if ( v21 == std::_Ref_count_obj<std::wstring>::_Destroy )
      {
        std::_Ref_count_obj<std::wstring>::_Destroy(v18);
      }
      else
      {
        ((void (__fastcall *)(std::_Ref_count_base *, __int64 (__fastcall *)(__int64)))v21)(
          v18,
          std::_Ref_count<std::wstring const>::_Destroy);
      }
      std::_Ref_count_base::_Decwref(v18);
    }
    if ( a1[30] )
    {
      if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
        goto LABEL_27;
      v43 = 0;
      v65 = &v43;
      v66 = 4LL;
      v31 = (EVENT_DATA_DESCRIPTOR *)&v64;
      v32 = &unk_18012E487;
    }
    else
    {
      if ( hProvider <= 3u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
        goto LABEL_27;
      v39 = 0;
      v75 = &v39;
      v76 = 4LL;
      v31 = (EVENT_DATA_DESCRIPTOR *)&v74;
      v32 = &unk_18012E3FF;
    }
    TlgWrite(v30, v32, 0LL, 0LL, 3u, v31);
LABEL_27:
    v19 = (__int64 *)Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty(v37, v55, 1LL, v16);
    v38 = a1 + 32;
    std::shared_ptr<std::wstring const>::operator=(a1 + 32, v19);
    v20 = v56;
    if ( v56 && _InterlockedExchangeAdd((volatile signed __int32 *)v56 + 2, 0xFFFFFFFF) == 1 )
    {
      v22 = **(__int64 (__fastcall ***)(__int64))v20;
      if ( v22 == std::_Ref_count<std::wstring const>::_Destroy )
      {
        std::_Ref_count<std::wstring const>::_Destroy((__int64)v20);
      }
      else if ( v22 == std::_Ref_count_obj<std::wstring>::_Destroy )
      {
        std::_Ref_count_obj<std::wstring>::_Destroy(v20);
      }
      else
      {
        v22((__int64)v20);
      }
      std::_Ref_count_base::_Decwref(v20);
    }
    if ( *v38 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v84 = 0;
        v82 = &v40;
        v40 = 1;
        v83 = 4;
        TlgWrite(v33, &unk_18012E487, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v81);
      }
    }
    else if ( hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v73 = 0;
        v71 = &v42;
        v42 = 1;
        v72 = 4;
        TlgWrite(v35, &unk_18012E3FF, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v70);
      }
    }
    return;
  }
  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    TlgWrite(v36, &unk_18012E457, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v85);
}
