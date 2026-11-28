/*
 * XREFs of ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180119800
 * Callers:
 *     ?OnEndScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180118A40 (-OnEndScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008E938 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180090D0C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180140190 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::MiniSlot::ParseTraceProperties(__int64 a1, _QWORD *a2)
{
  unsigned __int64 *v3; // rbx
  unsigned __int64 *v4; // r14
  unsigned __int64 *v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  unsigned __int64 v12; // r8
  const void *v13; // rdx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdi
  const wchar_t *v20; // rcx
  const wchar_t *v21; // rcx
  unsigned __int64 v22; // rcx
  const wchar_t *v23; // rcx
  unsigned __int64 v24; // rcx
  const wchar_t *v25; // rcx
  unsigned __int64 v26; // rcx
  const WCHAR *v27; // rax
  const WCHAR *v28; // rax
  LPCGUID v29; // r8
  LPCGUID v30; // r9
  _QWORD v31[2]; // [rsp+38h] [rbp-69h] BYREF
  _QWORD v32[3]; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-41h]
  char v34[16]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v35; // [rsp+78h] [rbp-29h]
  __int64 v36; // [rsp+80h] [rbp-21h]
  _BYTE pData[32]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v38[16]; // [rsp+A8h] [rbp+7h] BYREF
  _BYTE v39[16]; // [rsp+B8h] [rbp+17h] BYREF

  v31[1] = -2LL;
  v3 = *(unsigned __int64 **)(a1 + 864);
  v4 = *(unsigned __int64 **)(a1 + 872);
  v5 = v3 + 4;
  while ( v3 != v4 )
  {
    if ( *((_BYTE *)v5 + 32) == 1 )
      goto LABEL_45;
    v6 = std::wstring::find((__int64 *)v5, L".", 0LL);
    v7 = v6;
    if ( v6 != -1LL )
    {
      v35 = 0LL;
      v36 = 7LL;
      *(_WORD *)v34 = 0;
      v12 = v6;
      if ( v5[2] < v6 )
        v12 = v5[2];
      v13 = v5;
      if ( v5[3] >= 8 )
        v13 = (const void *)*v5;
      std::wstring::assign(v34, v13, v12);
      Microsoft::Diagnostics::Utils::String::ToLowercase(v34);
      v14 = v7 + 1;
      v32[2] = 0LL;
      v33 = 7LL;
      LOWORD(v32[0]) = 0;
      v15 = v5[2];
      if ( v15 < v14 )
      {
        std::_Xout_of_range("invalid string position");
        return;
      }
      v16 = v15 - v14;
      v17 = -1LL;
      if ( v16 != -1LL )
        v17 = v16;
      v18 = (__int64)v5;
      if ( v5[3] >= 8 )
        v18 = *v5;
      std::wstring::assign((char *)v32, (const void *)(v18 + 2 * v14), v17);
      std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
        a2,
        v31,
        v34);
      v19 = v31[0];
      if ( v31[0] != *a2 )
      {
        v20 = (const wchar_t *)v32;
        if ( v33 >= 8 )
          v20 = (const wchar_t *)v32[0];
        if ( !_o__wcsicmp(v20, L"EncodedProfile") )
        {
          std::wstring::operator=((char *)(v19 + 72), v3);
          goto LABEL_40;
        }
        v21 = (const wchar_t *)v32;
        if ( v33 >= 8 )
          v21 = (const wchar_t *)v32[0];
        if ( !_o__wcsicmp(v21, L"MaxDurationFiletime") )
        {
          v22 = (unsigned __int64)v3;
          if ( *(v5 - 1) >= 8 )
            v22 = *v3;
          *(_QWORD *)(v19 + 104) = _o__wcstoui64(v22, 0LL, 0LL);
          goto LABEL_40;
        }
        v23 = (const wchar_t *)v32;
        if ( v33 >= 8 )
          v23 = (const wchar_t *)v32[0];
        if ( !_o__wcsicmp(v23, L"IsExclusive") )
        {
          v24 = (unsigned __int64)v3;
          if ( *(v5 - 1) >= 8 )
            v24 = *v3;
          *(_BYTE *)(v19 + 112) = _o__wcstoui64(v24, 0LL, 0LL) != 0;
          goto LABEL_40;
        }
        v25 = (const wchar_t *)v32;
        if ( v33 >= 8 )
          v25 = (const wchar_t *)v32[0];
        if ( _o__wcsicmp(v25, L"IsAutoLogger") )
        {
          if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x240uLL) )
          {
            v27 = (const WCHAR *)std::wstring::c_str(v5);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, v27);
            v28 = (const WCHAR *)std::wstring::c_str(v3);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v28);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8F92, v29, v30, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        else
        {
          v26 = (unsigned __int64)v3;
          if ( *(v5 - 1) >= 8 )
            v26 = *v3;
          *(_BYTE *)(v19 + 113) = _o__wcstoui64(v26, 0LL, 0LL) != 0;
LABEL_40:
          *((_BYTE *)v5 + 32) = 1;
        }
      }
      std::wstring::_Tidy_deallocate((__int64)v32);
      std::wstring::_Tidy_deallocate((__int64)v34);
      goto LABEL_45;
    }
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x240uLL) )
      {
        v8 = (const WCHAR *)std::wstring::c_str(v5);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, v8);
        v9 = (const WCHAR *)std::wstring::c_str(v3);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v9);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8FF4, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
LABEL_45:
    v3 += 9;
    v5 += 9;
  }
}
