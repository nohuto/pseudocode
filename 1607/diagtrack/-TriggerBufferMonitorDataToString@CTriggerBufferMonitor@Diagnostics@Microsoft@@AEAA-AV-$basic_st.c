/*
 * XREFs of ?TriggerBufferMonitorDataToString@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180115388
 * Callers:
 *     ?CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N2@Z @ 0x180114868 (-CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_G.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001D5B0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::TriggerBufferMonitorDataToString(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 *i; // rax
  __int64 v9[6]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v10[4]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v11[4]; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v12[4]; // [rsp+A8h] [rbp+17h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v9);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v9,
    L"ProviderGuid\tProviderName\tEventCount\r\n",
    0x26uLL);
  v4 = *(__int64 **)(a1 + 80);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    std::wstring::wstring((__int64)v12, v5 + 6);
    Microsoft::Diagnostics::Utils::StringFromGUID(v11, (__int64)(v5 + 4), 1);
    std::to_wstring(v10);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v9, v11);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v9,
      L"\t",
      1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v9, v12);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v9,
      L"\t",
      1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v9, v10);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v9,
      L"\r\n",
      2uLL);
    std::wstring::_Tidy(v10, 1, 0LL);
    std::wstring::_Tidy(v11, 1, 0LL);
    std::wstring::_Tidy(v12, 1, 0LL);
    if ( !*((_BYTE *)v5 + 25) )
    {
      v6 = (__int64 *)v5[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v6;
          v6 = (__int64 *)*v6;
        }
        while ( !*((_BYTE *)v6 + 25) );
      }
    }
  }
  std::wstring::wstring(a2, v9);
  std::wstring::_Tidy(v9, 1, 0LL);
  return a2;
}
