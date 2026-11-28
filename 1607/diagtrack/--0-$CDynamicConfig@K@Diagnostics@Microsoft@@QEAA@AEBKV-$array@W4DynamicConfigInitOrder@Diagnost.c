/*
 * XREFs of ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x180031550
 * Callers:
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031B40 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x18003D948 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x18004BCD0 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180006658 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180015DCC (-RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV-$u.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z @ 0x1800314D0 (-GetRegistryValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18003293C (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18004AAD8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ??$StringToUIntT@K@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004B740 (--$StringToUIntT@K@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=10
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CDynamicConfig<unsigned long>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        _DWORD *a2,
        int *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        void **a7,
        char a8)
{
  __int64 v10; // rcx
  void **v11; // rdi
  void **v12; // rsi
  _WORD *v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rax
  char v16; // bl
  char v17; // r12
  unsigned int v18; // ebp
  int v19; // eax
  int v20; // eax
  int v21; // ebx
  unsigned __int64 v23; // rdx
  _WORD *v24; // rax
  _WORD *v25; // rax
  Microsoft::Diagnostics::CSettingsManager *v26; // r13
  int v27; // eax
  __int64 *v28; // rbx
  __int64 *v29; // rdi
  _QWORD *v30; // rcx
  char *v31; // rcx
  __int64 v32; // r9
  const WCHAR *v33; // rax
  __int64 v34; // rcx
  const WCHAR *v35; // r8
  int v36; // eax
  __int64 v37; // rbx
  const WCHAR *v38; // r12
  const char *v39; // r9
  int v40; // eax
  int v41; // [rsp+20h] [rbp-D8h]
  char v42; // [rsp+30h] [rbp-C8h]
  char v43; // [rsp+31h] [rbp-C7h]
  __int64 v44; // [rsp+38h] [rbp-C0h]
  _DWORD *v45; // [rsp+40h] [rbp-B8h]
  int v46; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+50h] [rbp-A8h]
  __int64 v48; // [rsp+58h] [rbp-A0h]
  char *v49; // [rsp+60h] [rbp-98h] BYREF
  char v50; // [rsp+68h] [rbp-90h]
  __int64 v51; // [rsp+70h] [rbp-88h]
  struct Microsoft::Diagnostics::ISettingReceiver *v52; // [rsp+78h] [rbp-80h]
  __int64 *v53; // [rsp+80h] [rbp-78h]
  __int64 *v54; // [rsp+88h] [rbp-70h]
  _QWORD v55[4]; // [rsp+90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v51 = -2LL;
  v44 = a4;
  v45 = a2;
  v52 = a1;
  v10 = a5;
  v48 = a5;
  v11 = a7;
  v47 = (__int64)a7;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CDynamicConfig<unsigned long>::`vftable';
  *((_BYTE *)a1 + 20) = 0;
  v12 = (void **)((char *)a1 + 24);
  *((_QWORD *)a1 + 6) = 7LL;
  *((_QWORD *)a1 + 5) = 0LL;
  if ( *((_QWORD *)a1 + 6) >= 8uLL )
    v13 = *v12;
  else
    v13 = (_WORD *)((char *)a1 + 24);
  *v13 = 0;
  *((_QWORD *)a1 + 11) = 7LL;
  *((_QWORD *)a1 + 10) = 0LL;
  if ( *((_QWORD *)a1 + 11) >= 8uLL )
    v14 = (_WORD *)*((_QWORD *)a1 + 8);
  else
    v14 = (_WORD *)((char *)a1 + 64);
  *v14 = 0;
  *((_QWORD *)a1 + 15) = 7LL;
  *((_QWORD *)a1 + 14) = 0LL;
  if ( *((_QWORD *)a1 + 15) >= 8uLL )
    v15 = (_WORD *)*((_QWORD *)a1 + 12);
  else
    v15 = (_WORD *)((char *)a1 + 96);
  *v15 = 0;
  *((_QWORD *)a1 + 16) = 0LL;
  *((_QWORD *)a1 + 17) = 0LL;
  v16 = 0;
  v43 = 0;
  v17 = 0;
  v42 = 0;
  v18 = 0;
  do
  {
    v19 = *a3;
    if ( *a3 )
    {
      if ( v19 == 1 )
      {
        if ( *(_QWORD *)(a4 + 16) && *(_QWORD *)(v10 + 16) )
        {
          std::wstring::c_str(v10);
          v33 = (const WCHAR *)std::wstring::c_str(v32);
          if ( (int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::GetRegistryValue(v34, v33, v35, &v46) < 0 )
            goto LABEL_20;
          v36 = v46;
          if ( !v16 )
          {
            *((_DWORD *)a1 + 2) = v46;
            *((_DWORD *)a1 + 3) = v36;
            v43 = 1;
          }
          a2 = v45;
          a4 = v44;
          if ( !v17 )
          {
            *((_DWORD *)a1 + 4) = v36;
            v17 = 1;
            v42 = 1;
          }
        }
      }
      else
      {
        if ( v19 != 2 )
          break;
        if ( v11[2] && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEF90, 0LL, 0LL) && !v16 )
        {
          if ( v12 != v11 )
          {
            v23 = *((_QWORD *)a1 + 6);
            if ( v23 >= 8 )
              std::_Deallocate(*v12, v23 + 1, 2uLL);
            *((_QWORD *)a1 + 6) = 7LL;
            *((_QWORD *)a1 + 5) = 0LL;
            if ( *((_QWORD *)a1 + 6) >= 8uLL )
              v24 = *v12;
            else
              v24 = (_WORD *)((char *)a1 + 24);
            *v24 = 0;
            if ( (unsigned __int64)v11[3] < 8 )
            {
              std::char_traits<unsigned short>::move((char *)a1 + 24, v11, (char *)v11[2] + 1);
            }
            else
            {
              *v12 = *v11;
              *v11 = 0LL;
            }
            *((_QWORD *)a1 + 5) = v11[2];
            *((_QWORD *)a1 + 6) = v11[3];
            v11[3] = (void *)7;
            v11[2] = 0LL;
            if ( (unsigned __int64)v11[3] >= 8 )
              v25 = *v11;
            else
              v25 = v11;
            *v25 = 0;
          }
          v26 = xmmword_1801CEF90;
          v55[3] = 7LL;
          v55[2] = 0LL;
          LOWORD(v55[0]) = 0;
          v49 = (char *)xmmword_1801CEF90 + 200;
          v27 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)xmmword_1801CEF90 + 200));
          if ( v27 )
            std::_Throw_C_error(v27);
          v50 = 1;
          v28 = (__int64 *)*((_QWORD *)v26 + 3);
          v29 = (__int64 *)v28[1];
          while ( !*((_BYTE *)v29 + 25) )
          {
            v30 = v29 + 4;
            if ( (unsigned __int64)v29[7] >= 8 )
              v30 = (_QWORD *)*v30;
            if ( (int)_o__wcsicmp(v30) < 0 )
            {
              v29 = (__int64 *)v29[2];
            }
            else
            {
              v28 = v29;
              v29 = (__int64 *)*v29;
            }
          }
          v53 = (__int64 *)*((_QWORD *)v26 + 3);
          if ( v28 == v53
            || (*((_QWORD *)a1 + 6) < 8uLL ? (v31 = (char *)a1 + 24) : (v31 = (char *)*v12), (int)_o__wcsicmp(v31) < 0) )
          {
            v28 = (__int64 *)*((_QWORD *)v26 + 3);
          }
          v54 = (__int64 *)*((_QWORD *)v26 + 3);
          if ( v28 == v54 )
          {
            std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v49);
            std::wstring::_Tidy(v55, 1, 0LL);
          }
          else
          {
            std::wstring::operator=((__int64)v55, (__int64)(v28 + 8));
            v20 = _Mtx_unlock((Microsoft::Diagnostics::CSettingsManager *)((char *)v26 + 200));
            if ( v20 )
              std::_Throw_C_error(v20);
            v21 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned long>(v55);
            std::wstring::_Tidy(v55, 1, 0LL);
            *((_DWORD *)a1 + 2) = v21;
            v43 = 1;
          }
          v11 = (void **)v47;
          v17 = v42;
LABEL_20:
          a4 = v44;
          a2 = v45;
        }
      }
    }
    else
    {
      if ( !v16 )
      {
        *((_DWORD *)a1 + 2) = *a2;
        *((_DWORD *)a1 + 3) = *a2;
        v43 = 1;
      }
      if ( !v17 )
      {
        *((_DWORD *)a1 + 4) = *a2;
        v17 = 1;
        v42 = 1;
      }
    }
    ++v18;
    ++a3;
    v16 = v43;
    v10 = v48;
  }
  while ( v18 < 3 );
  if ( !v16 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      (const char *)0x80070057LL,
      v41);
    __debugbreak();
  }
  if ( a8 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEF90, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(xmmword_1801CEF90, a1);
      *((_BYTE *)a1 + 20) = 1;
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x89,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        (const char *)0x80070015LL,
        v41);
    }
  }
  if ( a6 )
  {
    if ( *(_QWORD *)(v44 + 16) )
    {
      v37 = v48;
      if ( *(_QWORD *)(v48 + 16) )
      {
        v38 = (const WCHAR *)((char *)a1 + 64);
        std::wstring::operator=((__int64)a1 + 64, v44);
        std::wstring::operator=((__int64)a1 + 96, v37);
        if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
                (wil::details **)a1 + 16,
                0,
                0LL,
                0LL) )
        {
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x14BD,
            (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
            v39);
          __debugbreak();
        }
        if ( *((_QWORD *)a1 + 11) >= 8uLL )
          v38 = *(const WCHAR **)v38;
        v40 = Microsoft::Diagnostics::Utils::RegisterForValueChangeNotifications(
                *((HANDLE *)a1 + 16),
                HKEY_LOCAL_MACHINE,
                v38,
                (HKEY *)a1 + 17);
        if ( v40 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
            (const char *)(unsigned int)v40);
      }
    }
  }
  return a1;
}
