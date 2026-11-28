/*
 * XREFs of ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAV56@@Z @ 0x180009EEC
 * Callers:
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180009A80 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18000DA64 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x18003A690 (--$_Traits_rfind_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::GetParentPath(__int64 *a1)
{
  unsigned __int64 v1; // rdx
  const char *v2; // r9
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  _OWORD *v9; // r10
  __int128 v10; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v1 = a1[1];
    if ( v1 >= 3 )
    {
      v4 = *a1;
      if ( *(_WORD *)(v4 + 2 * v1 - 2) == 92 )
        v5 = v1 - 2;
      else
        v5 = -1LL;
      v6 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v4, v1, v5);
      if ( v6 == -1LL )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x451,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
          (const char *)0x800700A1LL,
          -2);
        result = 2147942561LL;
      }
      else
      {
        if ( v7 < v6 )
          v6 = v7;
        *(_QWORD *)&v10 = v8;
        *((_QWORD *)&v10 + 1) = v6;
        *v9 = v10;
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)0x80070057LL,
        -2);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x456,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v2);
  }
  return result;
}
