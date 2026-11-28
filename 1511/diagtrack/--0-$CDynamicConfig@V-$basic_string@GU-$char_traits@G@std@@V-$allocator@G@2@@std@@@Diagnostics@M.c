/*
 * XREFs of ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@00_N$$QEAV34@2@Z @ 0x1800BC358
 * Callers:
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@_N@Z @ 0x1800BCA58 (-CreateOneSettingsConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00V45@_N2@Z @ 0x1800BCB78 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x1800BCCE0 (-CreateRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 * Callees:
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180008ED4 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18008C95C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BD364 (-NotifySettingUpdateInternal@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800BD3C0 (-RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV-$u.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800BD568 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 */

// Hidden C++ exception states: #wind=9
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CDynamicConfig<std::wstring>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        char a6,
        void **Src,
        char a8)
{
  void **v11; // rdx
  char *v12; // r8
  char *v13; // rcx
  void **v14; // r9
  bool v15; // bl
  char v16; // r12
  unsigned int v17; // eax
  const WCHAR *v18; // rdx
  const WCHAR *v19; // rcx
  unsigned int v20; // eax
  int v21; // eax
  int v23; // [rsp+20h] [rbp-60h]
  unsigned int v24; // [rsp+30h] [rbp-50h]
  void *v26[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v11 = Src;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CDynamicConfig<std::wstring>::`vftable';
  v12 = (char *)a1 + 8;
  *((_QWORD *)a1 + 4) = 7LL;
  *((_QWORD *)a1 + 3) = 0LL;
  *((_WORD *)a1 + 4) = 0;
  *((_QWORD *)a1 + 8) = 7LL;
  *((_QWORD *)a1 + 7) = 0LL;
  *((_WORD *)a1 + 20) = 0;
  v13 = (char *)a1 + 72;
  *((_QWORD *)v13 + 3) = 7LL;
  *((_QWORD *)v13 + 2) = 0LL;
  *(_WORD *)v13 = 0;
  *((_BYTE *)a1 + 104) = 0;
  v14 = (void **)((char *)a1 + 112);
  *((_QWORD *)a1 + 17) = 7LL;
  *((_QWORD *)a1 + 16) = 0LL;
  *((_WORD *)a1 + 56) = 0;
  *((_QWORD *)a1 + 22) = 7LL;
  *((_QWORD *)a1 + 21) = 0LL;
  *((_WORD *)a1 + 76) = 0;
  *((_QWORD *)a1 + 26) = 7LL;
  *((_QWORD *)a1 + 25) = 0LL;
  *((_WORD *)a1 + 92) = 0;
  *((_QWORD *)a1 + 27) = 0LL;
  *((_QWORD *)a1 + 28) = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v24 = 0;
  do
  {
    if ( *a3 )
    {
      if ( *a3 == 1 )
      {
        v26[3] = (void *)7;
        v26[2] = 0LL;
        LOWORD(v26[0]) = 0;
        if ( a4[2] && a5[2] )
        {
          v18 = a5[3] < 8uLL ? (const WCHAR *)a5 : (const WCHAR *)*a5;
          v19 = a4[3] < 8uLL ? (const WCHAR *)a4 : (const WCHAR *)*a4;
          if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(v19, v18, v26) >= 0 )
          {
            if ( !v15 )
            {
              std::wstring::operator=((__int64)a1 + 8, (__int64)v26);
              std::wstring::operator=((__int64)a1 + 40, (__int64)v26);
              v15 = 1;
            }
            if ( !v16 )
            {
              std::wstring::operator=((__int64)a1 + 72, (__int64)v26);
              v16 = 1;
            }
          }
        }
        std::wstring::_Tidy(v26, 1, 0LL);
        goto LABEL_27;
      }
      if ( *a3 != 2 )
        break;
      if ( v11[2] )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&pv, 0LL, 0LL) && !v15 )
        {
          std::wstring::operator=(v14, v11);
          v15 = (unsigned __int8)Microsoft::Diagnostics::CDynamicConfig<std::wstring>::NotifySettingUpdateInternal(a1) != 0;
        }
        goto LABEL_27;
      }
    }
    else
    {
      if ( !v15 )
      {
        std::wstring::operator=((__int64)v12, a2);
        std::wstring::operator=((__int64)a1 + 40, a2);
        v15 = 1;
        v17 = v24;
        v13 = (char *)a1 + 72;
      }
      if ( !v16 )
      {
        std::wstring::operator=((__int64)v13, a2);
        v16 = 1;
LABEL_27:
        v17 = v24;
      }
    }
    v24 = ++v17;
    ++a3;
    v13 = (char *)a1 + 72;
    v12 = (char *)a1 + 8;
    v11 = Src;
    v14 = (void **)((char *)a1 + 112);
  }
  while ( v17 < 3 );
  if ( !v15 )
  {
    v20 = wil::verify_hresult<long>(0x80070057);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7A,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\dynamicconfig.cpp",
      (const char *)v20,
      v23);
    __debugbreak();
  }
  if ( a8 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&pv, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver((_RTL_CRITICAL_SECTION *)pv, a1);
      *((_BYTE *)a1 + 104) = 1;
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x89,
        (__int64)"base\\diagnosis\\diagtrack\\common\\dynamicconfig.cpp",
        (const char *)0x80070015LL);
    }
  }
  if ( a6 )
  {
    if ( a4[2] )
    {
      if ( a5[2] )
      {
        std::wstring::operator=((__int64)a1 + 152, (__int64)a4);
        std::wstring::operator=((__int64)a1 + 184, (__int64)a5);
        wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((char *)a1 + 216);
        v21 = Microsoft::Diagnostics::Utils::RegisterForValueChangeNotifications(*((HANDLE *)a1 + 27));
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9B,
            (__int64)"base\\diagnosis\\diagtrack\\common\\dynamicconfig.cpp",
            (const char *)(unsigned int)v21);
      }
    }
  }
  return a1;
}
