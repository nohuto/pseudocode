/*
 * XREFs of ?GetPathLeaf@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV45@@Z @ 0x1800DE000
 * Callers:
 *     ?CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1800DAD78 (-CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x18007BC54 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetPathLeaf(__int64 *a1, _OWORD *a2)
{
  unsigned __int64 v2; // r9
  __int64 result; // rax
  unsigned __int64 v4; // r8
  _WORD *v5; // rax
  _QWORD *v6; // rax
  _OWORD *v7; // r10
  _QWORD v8[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v2 = a1[1];
    if ( v2 >= 3 )
    {
      if ( *(_WORD *)(*a1 + 2 * v2 - 2) == 92 )
        v4 = v2 - 2;
      else
        v4 = -1LL;
      if ( v4 >= v2 )
        v4 = v2 - 1;
      if ( v4 == -1LL )
      {
LABEL_15:
        *a2 = *(_OWORD *)a1;
        result = 1LL;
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
        v6 = utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
               a1,
               v8,
               v4 + 1,
               v2 - (v4 + 1));
        *v7 = *(_OWORD *)v6;
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D29,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D38,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           (const char *)v2);
  }
  return result;
}
