/*
 * XREFs of ?GetParentPath@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV45@@Z @ 0x1800964A4
 * Callers:
 *     ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180095160 (-CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$basic_string.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800966B0 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$unique_storage.c)
 *     ?CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1800DAD78 (-CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x18007BC54 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetParentPath(__int64 *a1)
{
  unsigned __int64 v1; // rax
  const char *v2; // r9
  __int64 result; // rax
  unsigned __int64 v4; // r9
  _WORD *v5; // rax
  _QWORD *v6; // rax
  _OWORD *v7; // r10
  _QWORD v8[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v1 = a1[1];
    if ( v1 >= 3 )
    {
      if ( *(_WORD *)(*a1 + 2 * v1 - 2) == 92 )
        v4 = v1 - 2;
      else
        v4 = -1LL;
      if ( v4 >= v1 )
        v4 = v1 - 1;
      if ( v4 == -1LL )
      {
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D14,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x800700A1LL);
        result = 2147942561LL;
      }
      else
      {
        v5 = (_WORD *)(*a1 + 2 * v4);
        while ( *v5 != 92 )
        {
          --v4;
          --v5;
          if ( v4 == -1LL )
            goto LABEL_15;
        }
        v6 = utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(a1, v8, 0LL, v4);
        *v7 = *(_OWORD *)v6;
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D10,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D19,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v2);
  }
  return result;
}
