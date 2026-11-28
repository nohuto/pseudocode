/*
 * XREFs of ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KE_N@Z @ 0x18012A6DC
 * Callers:
 *     _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x18012BD48 (_lambda_f96f8119ab0d8aecc4918300237aeb6f_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(
        wchar_t *String,
        unsigned __int64 *a2)
{
  wchar_t *v3; // rbx
  wchar_t *v4; // rdi
  int i; // eax
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rdx
  wchar_t *EndPtr; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = String;
  if ( *((_QWORD *)String + 3) < 8uLL )
    v4 = String;
  else
    v4 = *(wchar_t **)String;
  for ( i = _o_isspace(*v4); i; i = _o_isspace(*v4) )
    ++v4;
  if ( *v4 == 45 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  *(_DWORD *)_o__errno() = 0;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(wchar_t **)v3;
  v7 = wcstoull(v3, &EndPtr, 0);
  if ( *EndPtr )
  {
    v8 = 13LL;
    v9 = 93LL;
  }
  else
  {
    if ( *(_DWORD *)_o__errno() != 34 )
    {
      *(_DWORD *)_o__errno() = 0;
      result = 0LL;
      *a2 = v7;
      return result;
    }
    v8 = 534LL;
    v9 = 99LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v9,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
           (const char *)v8);
}
