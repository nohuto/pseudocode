/*
 * XREFs of ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180040CC0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9B84 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180034C8C (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800403A4 (-GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?IsSidALoggedInUser@CUserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180040504 (-IsSidALoggedInUser@CUserManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18004D058 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180076C78 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(
        Microsoft::Diagnostics::ITriggerInst *this,
        int a2)
{
  _Mtx_t v3; // r15
  char *v4; // rbx
  unsigned int v5; // esi
  __int64 v6; // r10
  unsigned __int64 v7; // rax
  int v8; // edi
  unsigned int i; // r11d
  int *v10; // r8
  wchar_t *v11; // r9
  signed __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // edi
  __int64 v15; // r9
  __int64 v16; // rax
  int v17; // r11d
  unsigned int j; // r8d
  int *v19; // rdx
  wchar_t *v20; // r10
  LPCWSTR *v21; // r14
  int v22; // eax
  __int64 v23; // rcx
  _QWORD *k; // rax
  char *v25; // r10
  _WORD *v26; // rdx
  const WCHAR *v27; // r9
  bool m; // zf
  signed __int64 v30; // r10
  __int64 v31; // rsi
  int v32; // eax
  const WCHAR *v33; // rdi
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rsi
  char v37; // di
  __m128i v38; // xmm2
  const WCHAR *v39; // rcx
  BOOL v40; // eax
  char v41; // bl
  const WCHAR *v42; // rdx
  const WCHAR *v43; // rdx
  LPCGUID v44; // r8
  LPCGUID v45; // r9
  LPCGUID v46; // r8
  LPCGUID v47; // r9
  LPCGUID v48; // r8
  LPCGUID v49; // r9
  const WCHAR *v50; // rdx
  const WCHAR *v51; // rdx
  LPCGUID v52; // r8
  LPCGUID v53; // r9
  char IsSidALoggedInUser; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v55; // [rsp+34h] [rbp-CCh] BYREF
  int v56; // [rsp+38h] [rbp-C8h] BYREF
  PSID Sid; // [rsp+40h] [rbp-C0h] BYREF
  char *v58; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v59; // [rsp+58h] [rbp-A8h]
  __int64 v60; // [rsp+60h] [rbp-A0h]
  _BYTE v61[16]; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR pwsz[2]; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v63; // [rsp+88h] [rbp-78h]
  unsigned __int64 v64; // [rsp+90h] [rbp-70h]
  LPCWSTR StringSid[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v66; // [rsp+B8h] [rbp-48h]
  int *v67; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-38h]
  _BYTE v69[16]; // [rsp+D0h] [rbp-30h] BYREF
  char v70[16]; // [rsp+E0h] [rbp-20h] BYREF
  char pData[32]; // [rsp+F0h] [rbp-10h] BYREF
  char v72[16]; // [rsp+110h] [rbp+10h] BYREF
  char v73[16]; // [rsp+120h] [rbp+20h] BYREF
  BOOL *v74; // [rsp+130h] [rbp+30h]
  __int64 v75; // [rsp+138h] [rbp+38h]
  char *p_IsSidALoggedInUser; // [rsp+140h] [rbp+40h]
  __int64 v77; // [rsp+148h] [rbp+48h]

  v60 = -2LL;
  v56 = a2;
  v3 = xmmword_18024C578;
  v4 = (char *)this + 8;
  v5 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v6 = *(_QWORD *)v4;
    if ( *(_BYTE *)(*(_QWORD *)v4 + 7LL) >= 0xFEu )
    {
      v7 = (2 * (unsigned __int64)(*(_DWORD *)(v6 + 4) & 0xFFFFFF) + 15) >> 2;
      v8 = *(_DWORD *)(v6 + 8);
      if ( (_DWORD)v7 != v8 )
      {
        for ( i = *(_DWORD *)(v6 + 4LL * (unsigned int)v7); ; i = *v10 )
        {
          v10 = (int *)(v6 + 4LL * i);
          if ( *((_BYTE *)v10 + 7) != 0xFD )
          {
            v11 = (wchar_t *)(v10 + 3);
            if ( (v10[1] & 0xFFFFFF) == 4LL )
            {
              if ( v11 == L"data" )
              {
LABEL_11:
                v5 = i;
                break;
              }
              v12 = (char *)v11 - (char *)L"data";
              v13 = 0LL;
              while ( *(wchar_t *)((char *)L"data" + v12 + v13 * 2) == aData[v13] )
              {
                if ( ++v13 == 4 )
                  goto LABEL_11;
              }
            }
          }
          if ( i == v8 )
            break;
        }
      }
    }
  }
  v14 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v15 = *(_QWORD *)v4;
    if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * v5 + 7) >= 0xFEu )
    {
      v16 = v5 + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v15 + 4LL * v5 + 4) & 0xFFFFFF) + 15) >> 2);
      v17 = *(_DWORD *)(v15 + 4LL * v5 + 8);
      if ( (_DWORD)v16 != v17 )
      {
        for ( j = *(_DWORD *)(v15 + 4 * v16); ; j = *v19 )
        {
          v19 = (int *)(v15 + 4LL * j);
          if ( *((_BYTE *)v19 + 7) != 0xFD )
          {
            v20 = (wchar_t *)(v19 + 3);
            if ( (v19[1] & 0xFFFFFF) == 0xDLL )
            {
              if ( v20 == L"PartA_UserSid" )
              {
LABEL_22:
                v14 = j;
                break;
              }
              v30 = (char *)v20 - (char *)L"PartA_UserSid";
              v31 = 0LL;
              while ( *(wchar_t *)((char *)L"PartA_UserSid" + v30 + v31 * 2) == aPartaUsersid[v31] )
              {
                if ( ++v31 == 13 )
                  goto LABEL_22;
              }
            }
          }
          if ( j == v17 )
            break;
        }
      }
    }
  }
  v58 = (char *)this + 8;
  v59 = v14;
  if ( v14 && *(_BYTE *)(*(_QWORD *)v4 + 4LL * v14 + 7) == 0xF5 )
  {
    v38 = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v61);
    std::wstring::wstring(StringSid, v38.m128i_i64[0], _mm_srli_si128(v38, 8).m128i_u64[0]);
    JsonBuilder::erase(v4, v61, &v58);
    Sid = 0LL;
    if ( v66 < 8 )
      v39 = (const WCHAR *)StringSid;
    else
      v39 = StringSid[0];
    v40 = ConvertStringSidToSidW(v39, &Sid);
    v55 = v40;
    IsSidALoggedInUser = 0;
    if ( v40 )
    {
      IsSidALoggedInUser = Microsoft::Diagnostics::CUserManager::IsSidALoggedInUser((__int64)v3, (__int64)StringSid);
      v40 = v55;
    }
    if ( hProvider > 5u )
    {
      v42 = (const WCHAR *)((char *)this + 232);
      if ( *((_QWORD *)this + 32) >= 8uLL )
        v42 = *(const WCHAR **)v42;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v72, v42);
      v43 = (const WCHAR *)StringSid;
      if ( v66 >= 8 )
        v43 = StringSid[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, v43);
      v74 = &v55;
      v75 = 4LL;
      p_IsSidALoggedInUser = &IsSidALoggedInUser;
      v77 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2E5E, v44, v45, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      v40 = v55;
    }
    if ( v40 )
    {
      std::wstring::operator=((char *)this + 232, StringSid);
      v41 = IsSidALoggedInUser;
      if ( Sid )
        LocalFree(Sid);
      std::wstring::_Tidy_deallocate_only(StringSid);
      return v41;
    }
    if ( Sid )
      LocalFree(Sid);
    std::wstring::_Tidy_deallocate_only(StringSid);
  }
  v21 = (LPCWSTR *)((char *)this + 232);
  v58 = (char *)v3;
  v22 = _Mtx_lock(v3);
  if ( v22 )
    std::_Throw_C_error(v22);
  LOBYTE(v59) = 1;
  v23 = *((_QWORD *)v3 + 20);
LABEL_27:
  if ( v23 == *((_QWORD *)v3 + 21) )
  {
    v32 = _Mtx_unlock(v3);
    if ( v32 )
      std::_Throw_C_error(v32);
    Microsoft::Diagnostics::CUserManager::GetUserSidForSession(v3, pwsz, v56);
    v33 = v63;
    if ( v63 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v67 = &v56;
        v68 = 4LL;
        if ( (unsigned __int64)v21[3] < 8 )
          v50 = (const WCHAR *)v21;
        else
          v50 = *v21;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, v50);
        v51 = (const WCHAR *)pwsz;
        if ( v64 >= 8 )
          v51 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, v51);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2E0E, v52, v53, 5u, (EVENT_DATA_DESCRIPTOR *)StringSid);
        v33 = v63;
      }
      if ( v21 == pwsz )
      {
        v35 = v64;
      }
      else
      {
        v34 = (unsigned __int64)v21[3];
        if ( v34 >= 8 )
        {
          std::_Deallocate((void *)*v21, v34 + 1, 2uLL);
          v33 = v63;
        }
        v21[2] = 0LL;
        v35 = 7LL;
        v21[3] = (LPCWSTR)7;
        *(_WORD *)v21 = 0;
        v36 = v64;
        if ( v64 < 8 )
        {
          memcpy_0(v21, pwsz, 2LL * (_QWORD)v33 + 2);
        }
        else
        {
          *v21 = pwsz[0];
          pwsz[0] = 0LL;
        }
        v21[2] = v33;
        v21[3] = (LPCWSTR)v36;
        v63 = 0LL;
        v64 = 7LL;
        LOWORD(pwsz[0]) = 0;
      }
      v37 = 1;
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        v67 = &v56;
        v68 = 4LL;
        if ( (unsigned __int64)v21[3] >= 8 )
          v21 = (LPCWSTR *)*v21;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, (LPCWSTR)v21);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2DB4, v48, v49, 4u, (EVENT_DATA_DESCRIPTOR *)StringSid);
      }
      v37 = 0;
      v35 = v64;
    }
    if ( v35 >= 8 )
      std::_Deallocate((void *)pwsz[0], v35 + 1, 2uLL);
    return v37;
  }
  else
  {
    for ( k = *(_QWORD **)(v23 + 8); ; k += 10 )
    {
      if ( k == *(_QWORD **)(v23 + 16) )
      {
        v23 += 32LL;
        goto LABEL_27;
      }
      v25 = (unsigned __int64)v21[3] < 8 ? (char *)v21 : (char *)*v21;
      v26 = k[4] < 8uLL ? k + 1 : (_WORD *)k[1];
      v27 = (const WCHAR *)k[3];
      if ( v27 == v21[2] )
        break;
LABEL_59:
      ;
    }
    for ( m = v27 == 0LL; !m; m = v27 == 0LL )
    {
      if ( *v26 != *(_WORD *)v25 )
        goto LABEL_59;
      ++v26;
      v25 += 2;
      v27 = (const WCHAR *)((char *)v27 - 1);
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v58);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      if ( (unsigned __int64)v21[3] >= 8 )
        v21 = (LPCWSTR *)*v21;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v67, (LPCWSTR)v21);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2EBD, v46, v47, 3u, (EVENT_DATA_DESCRIPTOR *)StringSid);
    }
    return 1;
  }
}
