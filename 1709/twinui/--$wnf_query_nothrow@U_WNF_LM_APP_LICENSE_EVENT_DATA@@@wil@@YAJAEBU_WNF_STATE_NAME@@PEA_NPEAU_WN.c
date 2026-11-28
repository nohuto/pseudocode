/*
 * XREFs of ??$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_APP_LICENSE_EVENT_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18040CE78
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18040D9D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__ea_18040D9D0.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180069938 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176074 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall wil::wnf_query_nothrow<_WNF_LM_APP_LICENSE_EVENT_DATA>(
        const _WNF_STATE_NAME *isPublished,
        bool *stateData,
        _WNF_LM_APP_LICENSE_EVENT_DATA *stateName,
        wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  bool v5; // bl
  unsigned int v6; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]
  const _WNF_STATE_NAME *tempChangeStamp; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  unsigned int stateDataSize; // [rsp+58h] [rbp+20h] BYREF
  int v11; // [rsp+5Ch] [rbp+24h]

  v11 = HIDWORD(a4);
  tempChangeStamp = isPublished;
  stateDataSize = 780;
  v5 = 0;
  *stateData = 0;
  v6 = NtQueryWnfStateData(
         &WNF_LM_APP_LICENSE_EVENT,
         0LL,
         0LL,
         (PWNF_CHANGE_STAMP)&tempChangeStamp,
         stateName,
         &stateDataSize) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    if ( (_DWORD)tempChangeStamp && stateDataSize != 780 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x1442u, "internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      0x1443u,
      "internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFFLL,
      0,
      "Inconsistent state data size in wnf_query");
    if ( (_DWORD)tempChangeStamp )
    {
      if ( stateDataSize == 780 )
        v5 = 1;
    }
    *stateData = v5;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1441u, "internal\\sdk\\inc\\wil\\Resource.h", v6);
    return v6;
  }
}
