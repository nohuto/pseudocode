/*
 * XREFs of ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802A5A58
 * Callers:
 *     ?IsExplicitPrivateModeEnabled@ImePrivateMode@@YA_NXZ @ 0x1802A5B50 (-IsExplicitPrivateModeEnabled@ImePrivateMode@@YA_NXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800501C0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrIfFalseMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180109BC8 (-Log_HrIfFalseMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<unsigned long>(__int64 a1, char *a2, void *a3, __int64 a4)
{
  unsigned __int32 v5; // ebx
  const char *v6; // r9
  char v8; // bl
  const char *v9; // [rsp+30h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  ULONG v12; // [rsp+58h] [rbp+20h] BYREF
  int v13; // [rsp+5Ch] [rbp+24h]

  v13 = HIDWORD(a4);
  v11 = a1;
  *a2 = 0;
  v12 = 4;
  v5 = NtQueryWnfStateData(&WNF_IME_EXPLICIT_PRIVATE_MODE, 0LL, 0LL, (PWNF_CHANGE_STAMP)&v11, a3, &v12) | 0x10000000;
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -805306333 )
  {
    if ( (_DWORD)v11 && v12 != 4 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF71,
        (__int64)"internal\\sdk\\inc\\wil\\resource.h",
        v6);
      __debugbreak();
    }
    v8 = 1;
    wil::details::in1diag3::Log_HrIfFalseMsg(
      retaddr,
      (void *)0xF72,
      (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8000FFFFLL,
      1,
      (bool)"Inconsistent state data size in wnf_query",
      v9);
    if ( !(_DWORD)v11 || v12 != 4 )
      v8 = 0;
    *a2 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF70,
      (__int64)"internal\\sdk\\inc\\wil\\resource.h",
      (const char *)v5);
    return v5;
  }
}
