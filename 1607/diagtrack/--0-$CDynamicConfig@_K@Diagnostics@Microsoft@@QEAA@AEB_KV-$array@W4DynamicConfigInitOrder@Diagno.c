/*
 * XREFs of ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800486D4
 * Callers:
 *     ?CreateRegistryConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x180048458 (-CreateRegistryConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KAEBV-$basic_strin.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x180048500 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KAEBV-$.c)
 * Callees:
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180019D9C (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800485A0 (-NotifySettingUpdateInternal@-$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CDynamicConfig<unsigned __int64>(
        __int64 a1,
        unsigned __int64 *a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *Src)
{
  __int64 v10; // rcx
  bool v11; // di
  char v12; // si
  unsigned int v13; // ebp
  unsigned __int64 v14; // rax
  __int64 v16; // r9
  const unsigned __int16 *v17; // rax
  HKEY v18; // rcx
  const WCHAR *v19; // r8
  int v20[2]; // [rsp+20h] [rbp-68h]
  unsigned __int64 v21[11]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v21[1] = -2LL;
  *(_QWORD *)v20 = a4;
  v21[2] = a1;
  v10 = a5;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::`vftable';
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_WORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 136) = 7LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_WORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  while ( 1 )
  {
    if ( !*a3 )
    {
      if ( !v11 )
      {
        *(_QWORD *)(a1 + 8) = *a2;
        *(_QWORD *)(a1 + 16) = *a2;
        v11 = 1;
      }
      if ( v12 )
        goto LABEL_10;
      v14 = *a2;
      goto LABEL_9;
    }
    if ( *a3 != 1 )
      break;
    if ( !*(_QWORD *)(a4 + 16) || !*(_QWORD *)(v10 + 16) )
      goto LABEL_10;
    std::wstring::c_str(v10);
    v17 = (const unsigned __int16 *)std::wstring::c_str(v16);
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(v18, v17, v19, v21) < 0 )
      goto LABEL_22;
    v14 = v21[0];
    if ( !v11 )
    {
      *(_QWORD *)(a1 + 8) = v21[0];
      *(_QWORD *)(a1 + 16) = v14;
      v11 = 1;
    }
    a4 = *(_QWORD *)v20;
    v10 = a5;
    if ( v12 )
      goto LABEL_10;
LABEL_9:
    *(_QWORD *)(a1 + 24) = v14;
    v12 = 1;
LABEL_10:
    ++v13;
    ++a3;
    if ( v13 >= 3 )
      goto LABEL_11;
  }
  if ( *a3 == 2 )
  {
    if ( !Src[2] || !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEF90, 0LL, 0LL) || v11 )
      goto LABEL_10;
    std::wstring::operator=((_QWORD *)(a1 + 40), Src);
    v11 = Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::NotifySettingUpdateInternal(a1) != 0;
LABEL_22:
    v10 = a5;
    a4 = *(_QWORD *)v20;
    goto LABEL_10;
  }
LABEL_11:
  if ( !v11 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      122LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  return a1;
}
