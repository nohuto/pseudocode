/*
 * XREFs of ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800BC748
 * Callers:
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18006D9B4 (-CreateOneSettingsConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_strin.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800BCD9C (-CreateRegistryConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KAEBV-$basic_strin.c)
 * Callees:
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180008ED4 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864 (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18008C95C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BD380 (-NotifySettingUpdateInternal@-$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CDynamicConfig<unsigned __int64>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        unsigned __int64 *a2,
        _DWORD *a3,
        __int64 a4,
        unsigned __int16 *a5,
        int a6,
        void **Src,
        char a8)
{
  void **v12; // rcx
  void **v13; // r8
  bool v14; // di
  char v15; // bp
  unsigned int i; // r12d
  unsigned __int64 v17; // rax
  const WCHAR *v18; // rdx
  const unsigned __int16 *v19; // rcx
  unsigned int v20; // eax
  unsigned __int64 v22[10]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v22[1] = -2LL;
  v22[2] = (unsigned __int64)a1;
  v12 = Src;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::`vftable';
  *((_BYTE *)a1 + 32) = 0;
  v13 = (void **)((char *)a1 + 40);
  *((_QWORD *)a1 + 8) = 7LL;
  *((_QWORD *)a1 + 7) = 0LL;
  *((_WORD *)a1 + 20) = 0;
  *((_QWORD *)a1 + 13) = 7LL;
  *((_QWORD *)a1 + 12) = 0LL;
  *((_WORD *)a1 + 40) = 0;
  *((_QWORD *)a1 + 17) = 7LL;
  *((_QWORD *)a1 + 16) = 0LL;
  *((_WORD *)a1 + 56) = 0;
  *((_QWORD *)a1 + 18) = 0LL;
  *((_QWORD *)a1 + 19) = 0LL;
  v14 = 0;
  v15 = 0;
  for ( i = 0; i < 3; ++i )
  {
    if ( *a3 )
    {
      if ( *a3 == 1 )
      {
        if ( *(_QWORD *)(a4 + 16) && *((_QWORD *)a5 + 2) )
        {
          if ( *((_QWORD *)a5 + 3) < 8uLL )
            v18 = (const WCHAR *)a5;
          else
            v18 = *(const WCHAR **)a5;
          if ( *(_QWORD *)(a4 + 24) < 8uLL )
            v19 = (const unsigned __int16 *)a4;
          else
            v19 = *(const unsigned __int16 **)a4;
          if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(v19, v18, v22) < 0 )
            goto LABEL_26;
          v17 = v22[0];
          if ( !v14 )
          {
            *((_QWORD *)a1 + 1) = v22[0];
            *((_QWORD *)a1 + 2) = v17;
            v14 = 1;
          }
          v12 = Src;
          v13 = (void **)((char *)a1 + 40);
          if ( !v15 )
            goto LABEL_20;
        }
      }
      else
      {
        if ( *a3 != 2 )
          break;
        if ( v12[2] && _InterlockedCompareExchange64((volatile signed __int64 *)&pv, 0LL, 0LL) && !v14 )
        {
          std::wstring::operator=(v13, v12);
          v14 = (unsigned __int8)Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::NotifySettingUpdateInternal(a1) != 0;
LABEL_26:
          v13 = (void **)((char *)a1 + 40);
          v12 = Src;
        }
      }
    }
    else
    {
      if ( !v14 )
      {
        *((_QWORD *)a1 + 1) = *a2;
        *((_QWORD *)a1 + 2) = *a2;
        v14 = 1;
      }
      if ( !v15 )
      {
        v17 = *a2;
LABEL_20:
        *((_QWORD *)a1 + 3) = v17;
        v15 = 1;
      }
    }
    ++a3;
  }
  if ( !v14 )
  {
    v20 = wil::verify_hresult<long>(0x80070057);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7A,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\dynamicconfig.cpp",
      (const char *)v20,
      (int)Src);
    __debugbreak();
  }
  if ( a8 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&pv, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver((_RTL_CRITICAL_SECTION *)pv, a1);
      *((_BYTE *)a1 + 32) = 1;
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
  return a1;
}
