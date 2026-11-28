/*
 * XREFs of ?ParseTraceProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014EBC8
 * Callers:
 *     ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18000E730 (-OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800143C0 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001953C (--$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18004742C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800CAEFC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$u.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CMiniSlot::ParseTraceProperties(__int64 a1, __int64 *a2)
{
  void **v3; // rbx
  void **v4; // rsi
  void **v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 v12; // rdi
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  const WCHAR *v17; // rax
  const WCHAR *v18; // rax
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  _QWORD v21[2]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v22[3]; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-31h]
  _QWORD v24[4]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v26[16]; // [rsp+A8h] [rbp+17h] BYREF
  _BYTE v27[16]; // [rsp+B8h] [rbp+27h] BYREF

  v21[1] = -2LL;
  v3 = *(void ***)(a1 + 920);
  v4 = *(void ***)(a1 + 928);
  v5 = v3 + 4;
  while ( v3 != v4 )
  {
    if ( *((_BYTE *)v5 + 32) == 1 )
      goto LABEL_30;
    v6 = std::wstring::find(v5, (__int64)L".", 0);
    v7 = v6;
    if ( v6 != -1LL )
    {
      std::wstring::substr(v5, v24, 0LL, v6);
      Microsoft::Diagnostics::Utils::String::ToLowercase((char *)v24);
      std::wstring::substr(v5, v22, v7 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CTenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CTenant>>>,0>>::find(
        a2,
        v21,
        v24);
      v12 = v21[0];
      if ( v21[0] != *a2 )
      {
        v13 = v22;
        if ( v23 >= 8 )
          v13 = (_QWORD *)v22[0];
        if ( !(unsigned int)_o__wcsicmp(v13, L"EncodedProfile") )
        {
          std::wstring::operator=((void **)(v12 + 72), v3);
          goto LABEL_25;
        }
        v14 = v22;
        if ( v23 >= 8 )
          v14 = (_QWORD *)v22[0];
        if ( !(unsigned int)_o__wcsicmp(v14, L"MaxDurationFiletime") )
        {
          *(_QWORD *)(v12 + 104) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(v3);
          goto LABEL_25;
        }
        v15 = v22;
        if ( v23 >= 8 )
          v15 = (_QWORD *)v22[0];
        if ( !(unsigned int)_o__wcsicmp(v15, L"IsExclusive") )
        {
          *(_BYTE *)(v12 + 112) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(v3) != 0;
          goto LABEL_25;
        }
        v16 = v22;
        if ( v23 >= 8 )
          v16 = (_QWORD *)v22[0];
        if ( (unsigned int)_o__wcsicmp(v16, L"IsAutoLogger") )
        {
          if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
          {
            v17 = (const WCHAR *)std::wstring::c_str(v5);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v17);
            v18 = (const WCHAR *)std::wstring::c_str(v3);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v18);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1F84, v19, v20, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        else
        {
          *(_BYTE *)(v12 + 113) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(v3) != 0;
LABEL_25:
          *((_BYTE *)v5 + 32) = 1;
        }
      }
      std::wstring::_Tidy_deallocate_only((__int64)v22);
      std::wstring::_Tidy_deallocate_only((__int64)v24);
      goto LABEL_30;
    }
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v8 = (const WCHAR *)std::wstring::c_str(v5);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v8);
        v9 = (const WCHAR *)std::wstring::c_str(v3);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v9);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1FE6, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
LABEL_30:
    v3 += 9;
    v5 += 9;
  }
}
