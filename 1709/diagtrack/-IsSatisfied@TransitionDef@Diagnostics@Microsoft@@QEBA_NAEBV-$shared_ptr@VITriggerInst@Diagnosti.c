/*
 * XREFs of ?IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1800F5578
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D1760 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800D24C8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800D24C8.c)
 *     ?_Tidy@?$vector@IV?$allocator@_N@std@@@std@@AEAAXXZ @ 0x1800ED2E0 (-_Tidy@-$vector@IV-$allocator@_N@std@@@std@@AEAAXXZ.c)
 *     ??0?$_Vb_val@V?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z @ 0x1800F512C (--0-$_Vb_val@V-$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV-$allocator@_N@1@@Z.c)
 *     ??0ResultException@wil@@QEAA@J@Z @ 0x1800F52D8 (--0ResultException@wil@@QEAA@J@Z.c)
 *     ?AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800F54D4 (-AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerIn.c)
 *     ?RemoveMostRecentDataDomainTriggerOfType@TriggerFilterInst@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F6D98 (-RemoveMostRecentDataDomainTriggerOfType@TriggerFilterInst@Diagnostics@Microsoft@@QEAA_NAEBV-$ba.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1800F70AC (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::TransitionDef::IsSatisfied(
        const WCHAR *pwsz,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  LPCWSTR v6; // r15
  __int64 *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rbx
  __int64 v10; // rax
  char *v11; // r10
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  __int64 v14; // rbx
  __int64 v15; // r15
  __int64 v16; // rbx
  unsigned int v17; // r15d
  __int64 v18; // rbx
  __int64 v19; // r13
  __int64 v20; // r12
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 FullyQualifiedName; // rax
  __int64 v25; // rbx
  __int64 v26; // rsi
  int v27; // eax
  bool v29; // [rsp+30h] [rbp-D0h] BYREF
  char v30; // [rsp+31h] [rbp-CFh] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h]
  _QWORD v32[5]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pExceptionObject[200]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v35[16]; // [rsp+150h] [rbp+50h] BYREF
  char *v36; // [rsp+160h] [rbp+60h]
  __int64 v37; // [rsp+168h] [rbp+68h]
  bool *v38; // [rsp+170h] [rbp+70h]
  __int64 v39; // [rsp+178h] [rbp+78h]

  v32[4] = -2LL;
  v31 = a3;
  v6 = pwsz;
  v7 = (__int64 *)*((_QWORD *)pwsz + 5);
  v8 = 0;
  if ( v7 )
  {
    if ( !*a2 )
      return 0;
    v9 = *v7;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 72LL))(*a2);
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(v9 + 16))(*((_QWORD *)v6 + 5), v10) )
      return 0;
    if ( !*((_BYTE *)v6 + 105) && (*(_BYTE *)(*a2 + 325) & 4) != 0
      || *((_BYTE *)v6 + 105) == 1 && (*(_BYTE *)(*a2 + 325) & 4) == 0 )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
      {
        if ( *((_QWORD *)v6 + 3) >= 8uLL )
          v6 = *(LPCWSTR *)v6;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v6);
        v30 = *v11;
        v36 = &v30;
        v37 = 1LL;
        v29 = (*(_BYTE *)(*a2 + 325) & 4) != 0;
        v38 = &v29;
        v39 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6EE2, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 0;
    }
    goto LABEL_14;
  }
  if ( !*a2 )
  {
LABEL_14:
    if ( *a2 )
    {
      v14 = *a4;
      v15 = a4[1];
      while ( v14 != v15 )
      {
        Microsoft::Diagnostics::TriggerFilterInst::AddDataDomainTrigger(*(_QWORD *)(v14 + 8), a2, *(_BYTE *)v14);
        v14 += 16LL;
      }
    }
    v29 = 0;
    v16 = (a4[1] - *a4) >> 4;
    std::_Vb_val<std::allocator<bool>>::_Vb_val<std::allocator<bool>>((__int64)v32, v16, &v29);
    std::vector<bool>::_Trim(v32, v16);
    v17 = 0;
    v18 = *a4;
    v19 = a4[1];
    v20 = v32[0];
    while ( v18 != v19 )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(***(_QWORD ***)(v18 + 8) + 24LL))(
              **(_QWORD **)(v18 + 8),
              v31,
              *(_QWORD *)(v18 + 8) + 8LL);
      if ( !v21 )
        goto LABEL_43;
      if ( v21 == 2 )
      {
        wil::ResultException::ResultException((wil::ResultException *)pExceptionObject);
        throw (wil::ResultException *)pExceptionObject;
      }
      if ( v21 == -1 && *(_BYTE *)v18 == 1 )
      {
LABEL_43:
        if ( *a2 )
        {
          v22 = *a4;
          v23 = a4[1];
          while ( v22 != v23 )
          {
            FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2);
            Microsoft::Diagnostics::TriggerFilterInst::RemoveMostRecentDataDomainTriggerOfType(
              *(_QWORD *)(v22 + 8),
              FullyQualifiedName);
            v22 += 16LL;
          }
          std::vector<unsigned int>::_Tidy((__int64)v32);
          return 0;
        }
LABEL_39:
        std::vector<unsigned int>::_Tidy((__int64)v32);
        return 1;
      }
      if ( v21 == 1 )
        *(_DWORD *)(v20 + 4 * ((unsigned __int64)v17 >> 5)) |= 1 << (v17 & 0x1F);
      ++v17;
      v18 += 16LL;
    }
    v25 = *a4;
    v26 = a4[1];
    while ( v25 != v26 )
    {
      v27 = *(_DWORD *)(v20 + 4 * ((unsigned __int64)v8 >> 5));
      if ( _bittest(&v27, v8 & 0x1F) )
        std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::clear((_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL));
      ++v8;
      v25 += 16LL;
    }
    goto LABEL_39;
  }
  return 0;
}
