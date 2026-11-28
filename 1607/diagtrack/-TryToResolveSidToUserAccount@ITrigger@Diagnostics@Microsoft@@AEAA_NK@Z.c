/*
 * XREFs of ?TryToResolveSidToUserAccount@ITrigger@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18002A7A0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18000ADE0 (-GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180044B34 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18007BC00 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?IsSidALoggedInUser@CUserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007D6C8 (-IsSidALoggedInUser@CUserManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18010BCB8 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::ITrigger::TryToResolveSidToUserAccount(
        Microsoft::Diagnostics::ITrigger *this,
        int a2)
{
  struct _Mtx_internal_imp_t *v3; // r15
  char *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  int v8; // esi
  unsigned int i; // r10d
  int *v10; // r11
  const char *v11; // r8
  signed __int64 v12; // r8
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 v15; // r10
  __int64 v16; // rax
  int v17; // r11d
  unsigned int j; // r8d
  int *v19; // rdx
  wchar_t *v20; // r9
  WCHAR *v21; // r14
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 *k; // r11
  unsigned __int64 v26; // rbx
  WCHAR *v27; // r9
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // r10
  unsigned __int64 *v30; // rdx
  bool m; // zf
  signed __int64 v32; // r9
  __int64 v33; // rdi
  int v34; // edx
  int v35; // eax
  __int64 v36; // rdx
  char v37; // bl
  LPCWSTR *v38; // rcx
  __m128i v40; // xmm2
  const WCHAR *v41; // rbx
  PSID *v42; // rax
  BOOL v43; // eax
  __int64 v44; // rdx
  const WCHAR *v45; // rdx
  const WCHAR *v46; // rdx
  LPCGUID v47; // r8
  LPCGUID v48; // r9
  LPCGUID v49; // r8
  LPCGUID v50; // r9
  LPCGUID v51; // r8
  LPCGUID v52; // r9
  const WCHAR *v53; // rdx
  const WCHAR *v54; // rdx
  LPCGUID v55; // r8
  LPCGUID v56; // r9
  char IsSidALoggedInUser; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v58; // [rsp+34h] [rbp-CCh] BYREF
  int v59; // [rsp+38h] [rbp-C8h] BYREF
  HLOCAL hMem[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _Mtx_internal_imp_t *v61; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v62; // [rsp+58h] [rbp-A8h]
  __int64 v63; // [rsp+60h] [rbp-A0h]
  _BYTE v64[16]; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR pwsz[5]; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR StringSid[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v67; // [rsp+B8h] [rbp-48h]
  int *v68; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v69; // [rsp+C8h] [rbp-38h]
  _BYTE v70[16]; // [rsp+D0h] [rbp-30h] BYREF
  char v71[16]; // [rsp+E0h] [rbp-20h] BYREF
  char pData[32]; // [rsp+F0h] [rbp-10h] BYREF
  char v73[16]; // [rsp+110h] [rbp+10h] BYREF
  char v74[16]; // [rsp+120h] [rbp+20h] BYREF
  BOOL *v75; // [rsp+130h] [rbp+30h]
  __int64 v76; // [rsp+138h] [rbp+38h]
  char *p_IsSidALoggedInUser; // [rsp+140h] [rbp+40h]
  __int64 v78; // [rsp+148h] [rbp+48h]

  v63 = -2LL;
  v59 = a2;
  v3 = *(&xmmword_1801CF050 + 1);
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
            v11 = (const char *)(v10 + 3);
            if ( (v10[1] & 0xFFFFFF) == 4LL )
            {
              if ( v11 == L"data" )
              {
LABEL_11:
                v5 = i;
                break;
              }
              v12 = v11 - L"data";
              v13 = 0LL;
              while ( *(_WORD *)&aData[v12 + v13] == *(_WORD *)&aData[v13] )
              {
                v13 += 2LL;
                if ( v13 == 8 )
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
LABEL_62:
                v14 = j;
                break;
              }
              v32 = (char *)v20 - (char *)L"PartA_UserSid";
              v33 = 0LL;
              while ( *(wchar_t *)((char *)L"PartA_UserSid" + v32 + v33 * 2) == aPartaUsersid[v33] )
              {
                if ( ++v33 == 13 )
                  goto LABEL_62;
              }
            }
          }
          if ( j == v17 )
            break;
        }
      }
    }
  }
  v61 = (Microsoft::Diagnostics::ITrigger *)((char *)this + 8);
  v62 = v14;
  if ( v14 && *(_BYTE *)(*(_QWORD *)v4 + 4LL * v14 + 7) == 0xF5 )
  {
    v40 = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v64);
    std::wstring::wstring(StringSid, v40.m128i_i64[0], _mm_srli_si128(v40, 8).m128i_u64[0]);
    JsonBuilder::erase(v4, v64, &v61);
    hMem[0] = 0LL;
    v41 = (const WCHAR *)StringSid;
    if ( v67 >= 8 )
      v41 = StringSid[0];
    v42 = (PSID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(hMem);
    v43 = ConvertStringSidToSidW(v41, v42);
    v58 = v43;
    IsSidALoggedInUser = 0;
    if ( v43 )
    {
      IsSidALoggedInUser = Microsoft::Diagnostics::CUserManager::IsSidALoggedInUser(v3, StringSid);
      v43 = v58;
    }
    if ( (unsigned int)hProvider > 5 )
    {
      v45 = (const WCHAR *)((char *)this + 152);
      if ( *((_QWORD *)this + 22) >= 8uLL )
        v45 = *(const WCHAR **)v45;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, v45);
      v46 = (const WCHAR *)StringSid;
      if ( v67 >= 8 )
        v46 = StringSid[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, v46);
      v75 = &v58;
      v76 = 4LL;
      p_IsSidALoggedInUser = &IsSidALoggedInUser;
      v78 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017287D, v47, v48, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      v43 = v58;
    }
    if ( v43 )
    {
      std::wstring::operator=((char *)this + 152, StringSid);
      v37 = IsSidALoggedInUser;
      if ( hMem[0] )
        LocalFree(hMem[0]);
      v38 = StringSid;
LABEL_55:
      LOBYTE(v36) = 1;
      std::wstring::_Tidy(v38, v36, 0LL);
      return v37;
    }
    if ( hMem[0] )
      LocalFree(hMem[0]);
    LOBYTE(v44) = 1;
    std::wstring::_Tidy(StringSid, v44, 0LL);
  }
  v21 = (WCHAR *)((char *)this + 152);
  v61 = v3;
  v22 = _Mtx_lock(v3);
  if ( v22 )
    std::_Throw_C_error(v22);
  LOBYTE(v62) = 1;
  v23 = *((_QWORD *)v3 + 20);
LABEL_24:
  if ( v23 == *((_QWORD *)v3 + 21) )
  {
    v35 = _Mtx_unlock(v3);
    if ( v35 )
      std::_Throw_C_error(v35);
    Microsoft::Diagnostics::CUserManager::GetUserSidForSession(v3, (__int64)pwsz, v59);
    if ( pwsz[2] )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
      {
        v68 = &v59;
        v69 = 4LL;
        if ( *((_QWORD *)v21 + 3) < 8uLL )
          v53 = v21;
        else
          v53 = *(const WCHAR **)v21;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, v53);
        v54 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v54 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v71, v54);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172790, v55, v56, 5u, (EVENT_DATA_DESCRIPTOR *)StringSid);
      }
      std::wstring::operator=(v21, pwsz);
      v37 = 1;
    }
    else
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
      {
        v68 = &v59;
        v69 = 4LL;
        if ( *((_QWORD *)v21 + 3) >= 8uLL )
          v21 = *(WCHAR **)v21;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, v21);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172823, v51, v52, 4u, (EVENT_DATA_DESCRIPTOR *)StringSid);
      }
      v37 = 0;
    }
    v38 = pwsz;
    goto LABEL_55;
  }
  v24 = *(_QWORD *)(v23 + 8);
  for ( k = (unsigned __int64 *)(v24 + 24); ; k += 10 )
  {
    if ( v24 == *(_QWORD *)(v23 + 16) )
    {
      v23 += 32LL;
      goto LABEL_24;
    }
    v26 = *((_QWORD *)v21 + 2);
    v27 = *((_QWORD *)v21 + 3) < 8uLL ? v21 : *(WCHAR **)v21;
    v28 = *k;
    v29 = *k < v26 ? *k : *((_QWORD *)v21 + 2);
    v30 = k[1] < 8 ? k - 2 : (unsigned __int64 *)*(k - 2);
    for ( m = v29 == 0; ; m = v29 == 0 )
    {
      if ( m )
      {
        v34 = 0;
        goto LABEL_44;
      }
      if ( *(_WORD *)v30 != *v27 )
        break;
      v30 = (unsigned __int64 *)((char *)v30 + 2);
      ++v27;
      --v29;
    }
    v34 = *(_WORD *)v30 < (unsigned __int16)*v27 ? -1 : 1;
LABEL_44:
    if ( !v34 )
    {
      if ( v28 < v26 )
        v34 = -1;
      else
        v34 = v28 != v26;
    }
    if ( !v34 )
      break;
    v24 += 80LL;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v61);
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x1000000) != 0
    && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
  {
    if ( *((_QWORD *)v21 + 3) >= 8uLL )
      v21 = *(WCHAR **)v21;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v68, v21);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801727E0, v49, v50, 3u, (EVENT_DATA_DESCRIPTOR *)StringSid);
  }
  return 1;
}
