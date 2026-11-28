/*
 * XREFs of ?ProcessUserSessionID@CScenarioManager@Diagnostics@Microsoft@@QEAAJPEAUtagWTSSESSION_NOTIFICATION@@K@Z @ 0x1800033FC
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::ProcessUserSessionID(
        Microsoft::Diagnostics::CScenarioManager *this,
        struct tagWTSSESSION_NOTIFICATION *a2,
        int a3)
{
  bool v6; // bl
  __int64 v7; // rdx
  wil *dwSessionId; // rcx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __int64 result; // rax
  unsigned __int16 v12[16]; // [rsp+30h] [rbp-48h] BYREF

  try
  {
    std::wstring::wstring(v12, L"SkipSoftLandingScenarios");
    v6 = (unsigned __int8)Microsoft::Diagnostics::Utils::IsTestHookEnabled(v12) == 0;
    LOBYTE(v7) = 1;
    std::wstring::_Tidy(v12, v7, 0LL);
    if ( v6 && (a3 == 5 || a3 == 8) )
    {
      if ( a2 )
      {
        _m_prefetchw((char *)this + 868);
        v9 = *((_DWORD *)this + 217);
        do
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange((volatile signed __int32 *)this + 217, v9, v9);
        }
        while ( v10 != v9 );
        dwSessionId = (wil *)a2->dwSessionId;
        if ( (_DWORD)dwSessionId != v9 )
        {
          _InterlockedExchange((volatile __int32 *)this + 217, (__int32)dwSessionId);
          std::wstring::assign((char *)this + 872, word_180111618);
          SetEvent(*((HANDLE *)this + 8));
        }
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(dwSessionId);
  }
  return result;
}
