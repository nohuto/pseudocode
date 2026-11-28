/*
 * XREFs of ?TriggerDataBufferToString@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180102834
 * Callers:
 *     ?CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N2@Z @ 0x180114868 (-CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_G.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?begin@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x1800214B4 (-begin@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x18008CAD0 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     ?end@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x180102C38 (-end@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VIT.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CTriggerBuffer::TriggerDataBufferToString(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rsi
  __int64 i; // rbx
  __int64 v7; // rax
  _QWORD *v8; // r14
  __int64 v9; // rax
  __int64 *v10; // rax
  double v11; // xmm0_8
  char v12; // al
  unsigned __int64 v13; // r8
  const unsigned __int16 *v14; // rdx
  char v15; // al
  unsigned __int64 v16; // r8
  const unsigned __int16 *v17; // rdx
  _BYTE v19[16]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-29h]
  __int64 v21[6]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v22[4]; // [rsp+80h] [rbp+Fh] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v21);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v21,
    L"EventFullName\tProviderGuid\tSampleRate\tLatency\tPersistence\r\n",
    0x3BuLL);
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::begin(a1, v22);
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::end(v4, v19);
  v5 = (__int64 *)v22[0];
  for ( i = v22[2]; i != v20; ++i )
  {
    if ( v5 )
      v7 = *v5;
    else
      v7 = 0LL;
    v8 = *(_QWORD **)(*(_QWORD *)(v7 + 8) + 8 * (i & (*(_QWORD *)(v7 + 16) - 1LL)));
    Microsoft::Diagnostics::CWideStringStream::operator<<(v21, (_QWORD *)(*v8 + 80LL));
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v21,
      L"\t",
      1uLL);
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 168LL))(*v8);
    v10 = Microsoft::Diagnostics::Utils::StringFromGUID(v22, v9, 1);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v21, v10);
    std::wstring::_Tidy(v22, 1, 0LL);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v21,
      L"\t",
      1uLL);
    v11 = (*(double (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 72LL))(*v8);
    Microsoft::Diagnostics::CWideStringStream::operator<<((Microsoft::Diagnostics::CWideStringStream *)v21, v11);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v21,
      L"\t",
      1uLL);
    v12 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 80LL))(*v8);
    if ( v12 )
    {
      if ( v12 == 2 )
      {
        v13 = 8LL;
        v14 = L"Realtime";
      }
      else
      {
        v13 = 7LL;
        v14 = L"Unknown";
      }
    }
    else
    {
      v13 = 6LL;
      v14 = L"Normal";
    }
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v21, v14, v13);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v21,
      L"\t",
      1uLL);
    v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 88LL))(*v8);
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        v16 = 8LL;
        v17 = L"Critical";
      }
      else
      {
        v16 = 7LL;
        v17 = L"Unknown";
      }
    }
    else
    {
      v16 = 6LL;
      v17 = L"Normal";
    }
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v21, v17, v16);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v21,
      L"\r\n",
      2uLL);
  }
  std::wstring::wstring(a2, v21);
  std::wstring::_Tidy(v21, 1, 0LL);
  return a2;
}
