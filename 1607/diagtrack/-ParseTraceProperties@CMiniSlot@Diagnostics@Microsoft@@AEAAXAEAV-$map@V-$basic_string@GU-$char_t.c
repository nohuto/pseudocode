/*
 * XREFs of ?ParseTraceProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800F8120
 * Callers:
 *     ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180047D90 (-OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CB90 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800471CC (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800F93A0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_1800F93A0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CMiniSlot::ParseTraceProperties(__int64 a1, _QWORD *a2)
{
  _UNKNOWN **v2; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi
  char *v6; // r14
  unsigned __int64 v7; // rax
  _UNKNOWN **v8; // rdi
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  __int64 v13; // rdi
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx
  const WCHAR *v19; // rax
  const WCHAR *v20; // rax
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  _QWORD v24[2]; // [rsp+38h] [rbp-69h] BYREF
  _QWORD v25[3]; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-41h]
  _QWORD v27[4]; // [rsp+68h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v29[16]; // [rsp+A8h] [rbp+7h] BYREF
  _BYTE v30[16]; // [rsp+B8h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh] BYREF

  v2 = &retaddr;
  v24[1] = -2LL;
  v4 = *(_QWORD **)(a1 + 616);
  v5 = *(_QWORD **)(a1 + 624);
  v6 = (char *)(v4 + 4);
  while ( v4 != v5 )
  {
    if ( v6[32] == 1 )
      goto LABEL_38;
    v7 = std::char_traits<unsigned short>::length(L".");
    v2 = (_UNKNOWN **)std::wstring::find(v6, L".", 0LL, v7);
    v8 = v2;
    if ( v2 != (_UNKNOWN **)-1LL )
    {
      std::wstring::substr(v6, (__int64)v27, 0LL, (unsigned __int64)v2);
      Microsoft::Diagnostics::Utils::ToLowercase((char *)v27);
      std::wstring::substr(v6, (__int64)v25, (unsigned __int64)v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        a2,
        v24,
        v27);
      v13 = v24[0];
      if ( v24[0] != *a2 )
      {
        v14 = v25;
        if ( v26 >= 8 )
          v14 = (_QWORD *)v25[0];
        if ( !(unsigned int)_o__wcsicmp(v14) )
        {
          std::wstring::operator=(v13 + 72, (__int64)v4);
          goto LABEL_29;
        }
        v15 = v25;
        if ( v26 >= 8 )
          v15 = (_QWORD *)v25[0];
        if ( !(unsigned int)_o__wcsicmp(v15) )
        {
          *(_QWORD *)(v13 + 104) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v4);
          goto LABEL_29;
        }
        v16 = v25;
        if ( v26 >= 8 )
          v16 = (_QWORD *)v25[0];
        if ( !(unsigned int)_o__wcsicmp(v16) )
        {
          *(_BYTE *)(v13 + 112) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v4) != 0;
          goto LABEL_29;
        }
        v17 = v25;
        if ( v26 >= 8 )
          v17 = (_QWORD *)v25[0];
        if ( (unsigned int)_o__wcsicmp(v17) )
        {
          if ( (unsigned int)hProvider > 4
            && (qword_1801CD860 & 0x100002) != 0
            && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
          {
            v19 = (const WCHAR *)std::wstring::c_str(v6);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v19);
            v20 = (const WCHAR *)std::wstring::c_str(v4);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v20);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801718B9, v21, v22, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        else
        {
          *(_BYTE *)(v13 + 113) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v4) != 0;
LABEL_29:
          v6[32] = 1;
        }
      }
      std::wstring::_Tidy(v25, 1, 0LL);
      LOBYTE(v2) = std::wstring::_Tidy(v27, 1, 0LL);
      goto LABEL_38;
    }
    if ( (unsigned int)hProvider > 4 )
    {
      LOBYTE(v2) = (qword_1801CD860 & 0x100002) != 0 && (qword_1801CD868 & 0x100002) == qword_1801CD868;
      if ( (_BYTE)v2 )
      {
        v9 = (const WCHAR *)std::wstring::c_str(v6);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v9);
        v10 = (const WCHAR *)std::wstring::c_str(v4);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v10);
        LOBYTE(v2) = TlgWrite(
                       (TraceLoggingHProvider)&hProvider,
                       &unk_18017191B,
                       v11,
                       v12,
                       4u,
                       (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
LABEL_38:
    v4 += 9;
    v6 += 72;
  }
  return (char)v2;
}
