/*
 * XREFs of ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@AEBKV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800BC0E0
 * Callers:
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180033168 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800BCC24 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 * Callees:
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180008ED4 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18008C95C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?GetRegistryValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z @ 0x1800BCFD4 (-GetRegistryValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BD324 (-NotifySettingUpdateInternal@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CDynamicConfig<unsigned long>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        _DWORD *a2,
        _DWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        int a6,
        void **Src,
        char a8)
{
  void **v12; // rcx
  void **v13; // r8
  bool v14; // di
  char v15; // bp
  unsigned int i; // r12d
  int v17; // eax
  _QWORD *v18; // r8
  _QWORD *v19; // rdx
  unsigned int v20; // eax
  int v22; // [rsp+28h] [rbp-50h] BYREF
  __int64 v23; // [rsp+30h] [rbp-48h]
  struct Microsoft::Diagnostics::ISettingReceiver *v24; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v23 = -2LL;
  v24 = a1;
  v12 = Src;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CDynamicConfig<unsigned long>::`vftable';
  *((_BYTE *)a1 + 20) = 0;
  v13 = (void **)((char *)a1 + 24);
  *((_QWORD *)a1 + 6) = 7LL;
  *((_QWORD *)a1 + 5) = 0LL;
  *((_WORD *)a1 + 12) = 0;
  *((_QWORD *)a1 + 11) = 7LL;
  *((_QWORD *)a1 + 10) = 0LL;
  *((_WORD *)a1 + 32) = 0;
  *((_QWORD *)a1 + 15) = 7LL;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_WORD *)a1 + 48) = 0;
  *((_QWORD *)a1 + 16) = 0LL;
  *((_QWORD *)a1 + 17) = 0LL;
  v14 = 0;
  v15 = 0;
  for ( i = 0; i < 3; ++i )
  {
    if ( *a3 )
    {
      if ( *a3 == 1 )
      {
        if ( a4[2] && a5[2] )
        {
          if ( a5[3] < 8uLL )
            v18 = a5;
          else
            v18 = (_QWORD *)*a5;
          if ( a4[3] < 8uLL )
            v19 = a4;
          else
            v19 = (_QWORD *)*a4;
          if ( (int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::GetRegistryValue(v12, v19, v18, &v22) < 0 )
            goto LABEL_26;
          v17 = v22;
          if ( !v14 )
          {
            *((_DWORD *)a1 + 2) = v22;
            *((_DWORD *)a1 + 3) = v17;
            v14 = 1;
          }
          v12 = Src;
          v13 = (void **)((char *)a1 + 24);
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
          v14 = (unsigned __int8)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::NotifySettingUpdateInternal(a1) != 0;
LABEL_26:
          v13 = (void **)((char *)a1 + 24);
          v12 = Src;
        }
      }
    }
    else
    {
      if ( !v14 )
      {
        *((_DWORD *)a1 + 2) = *a2;
        *((_DWORD *)a1 + 3) = *a2;
        v14 = 1;
      }
      if ( !v15 )
      {
        v17 = *a2;
LABEL_20:
        *((_DWORD *)a1 + 4) = v17;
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
      *((_BYTE *)a1 + 20) = 1;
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
