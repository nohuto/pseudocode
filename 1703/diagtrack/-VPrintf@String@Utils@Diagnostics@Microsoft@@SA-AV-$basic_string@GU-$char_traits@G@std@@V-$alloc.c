/*
 * XREFs of ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x18016FEFC
 * Callers:
 *     wil::ResultFromException__lambda_41c77d34145837ff4b065748e4dfc215___ @ 0x18016F854 (wil--ResultFromException__lambda_41c77d34145837ff4b065748e4dfc215___.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800193C4 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAG_K@Z @ 0x1800785F8 (--A-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAG_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x18016FDBC (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Utils::String::VPrintf(__int64 a1, const unsigned __int16 *a2, va_list a3)
{
  __int64 v6; // rsi
  _WORD *v7; // rax
  unsigned __int16 *v8; // rcx
  unsigned __int16 **v9; // r8
  int v10; // eax
  unsigned __int64 v11; // rdx
  _WORD *v12; // rax
  unsigned int v13; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  v15 = 0LL;
  LODWORD(v6) = 128;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  while ( (unsigned int)v6 < 0x7FFFFFFF )
  {
    v6 = (unsigned int)(2 * v6);
    if ( (unsigned __int64)(unsigned int)v6 > *(_QWORD *)(a1 + 16) )
    {
      std::wstring::append((_WORD **)a1, (unsigned int)v6 - *(_QWORD *)(a1 + 16), 0);
    }
    else
    {
      *(_QWORD *)(a1 + 16) = (unsigned int)v6;
      if ( *(_QWORD *)(a1 + 24) < 8uLL )
        v7 = (_WORD *)a1;
      else
        v7 = *(_WORD **)a1;
      v7[v6] = 0;
    }
    v8 = (unsigned __int16 *)std::wstring::operator[]((_QWORD *)a1, 0LL);
    if ( a3 )
      v10 = StringCchVPrintfExW(v8, (unsigned int)v6, v9, &v15, v13, a2, a3);
    else
      v10 = StringCchPrintfExW(v8, (unsigned int)v6, 0LL, &v15, 0, a2);
    if ( v10 != -2147024774 )
    {
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1383LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
          (const char *)(unsigned int)v10);
        __debugbreak();
      }
      v11 = (unsigned int)v6 - v15;
      if ( v11 > *(_QWORD *)(a1 + 16) )
      {
        std::wstring::append((_WORD **)a1, v11 - *(_QWORD *)(a1 + 16), 0);
      }
      else
      {
        *(_QWORD *)(a1 + 16) = v11;
        if ( *(_QWORD *)(a1 + 24) < 8uLL )
          v12 = (_WORD *)a1;
        else
          v12 = *(_WORD **)a1;
        v12[v11] = 0;
      }
      return;
    }
  }
  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
  wil::details::in1diag3::_Throw_Hr(
    retaddr,
    1363LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
    (const char *)0x80070057LL);
}
