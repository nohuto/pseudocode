/*
 * XREFs of ?DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x1800143C4
 * Callers:
 *     ?DestroyPersistentState@CSevilleManager@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x18000A0A8 (-DestroyPersistentState@CSevilleManager@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReas.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x180014628 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180033A4C (-LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Do_call@?$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800370C0 (-_Do_call@-$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V-$allocator@H@std@@_NAEBV-$b.c)
 *     ?_Do_call@?$_Func_impl@V_lambda_1a8e4372b369b6ce4c4d81cb7e100e75_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800F8B90 (-_Do_call@-$_Func_impl@V_lambda_1a8e4372b369b6ce4c4d81cb7e100e75_@@V-$allocator@H@std@@_NAEBV-$b.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::DeleteRegistryTree(HKEY hKey, LPCWSTR lpSubKey, char a3)
{
  const WCHAR *v4; // rbx
  const WCHAR *v6; // rdx
  unsigned __int32 v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  unsigned __int32 v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  unsigned int v16; // [rsp+20h] [rbp-58h]
  _QWORD v17[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h]
  unsigned __int64 v19; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = lpSubKey;
  try
  {
    v19 = 7LL;
    v18 = 0LL;
    LOWORD(v17[0]) = 0;
    if ( *lpSubKey == 37
      && (std::wstring::assign(v17, lpSubKey), Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v17), v18) )
    {
      v6 = (const WCHAR *)v17;
      if ( v19 >= 8 )
        v6 = (const WCHAR *)v17[0];
    }
    else
    {
      v6 = v4;
    }
    v7 = RegDeleteTreeW(hKey, v6);
    if ( v7 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x19CA,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
             (const char *)v7,
             v16);
      LOBYTE(v10) = 1;
      std::wstring::_Tidy(v17, v10, 0LL);
      result = v9;
    }
    else
    {
      if ( !a3 )
        goto LABEL_16;
      if ( v18 )
      {
        v4 = (const WCHAR *)v17;
        if ( v19 >= 8 )
          v4 = (const WCHAR *)v17[0];
      }
      v13 = RegDeleteKeyW(hKey, v4);
      if ( v13 )
      {
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x19CE,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)v13,
                v16);
        LOBYTE(v15) = 1;
        std::wstring::_Tidy(v17, v15, 0LL);
        result = v14;
      }
      else
      {
LABEL_16:
        LOBYTE(v8) = 1;
        std::wstring::_Tidy(v17, v8, 0LL);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19D3,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v11);
  }
  return result;
}
