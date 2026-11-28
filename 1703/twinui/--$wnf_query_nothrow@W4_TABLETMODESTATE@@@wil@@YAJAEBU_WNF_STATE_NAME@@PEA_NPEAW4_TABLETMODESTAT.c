/*
 * XREFs of ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1800A4F60
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@MultitaskingViewAnimationCoordinatorBase@@QEAAJXZ @ 0x180334508 (-RuntimeClassInitialize@MultitaskingViewAnimationCoordinatorBase@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1800A5028 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A1248 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall wil::wnf_query_nothrow<enum _TABLETMODESTATE>(
        const _WNF_STATE_NAME *isPublished,
        bool *stateData,
        _TABLETMODESTATE *stateName,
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
  stateDataSize = 4;
  v5 = 0;
  *stateData = 0;
  v6 = NtQueryWnfStateData(
         &WNF_TMCN_ISTABLETMODE,
         0LL,
         0LL,
         (PWNF_CHANGE_STAMP)&tempChangeStamp,
         stateName,
         &stateDataSize) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    if ( stateDataSize != 4 && (_DWORD)tempChangeStamp )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x12F0u, "internal\\sdk\\inc\\wil\\Resource.h");
      JUMPOUT(0x18017B1E8LL);
    }
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      0x12F1u,
      "internal\\sdk\\inc\\wil\\Resource.h",
      -2147418113,
      0,
      "Inconsistent state data size in wnf_query");
    if ( (_DWORD)tempChangeStamp )
    {
      if ( stateDataSize == 4 )
        v5 = 1;
    }
    *stateData = v5;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x12EFu, "internal\\sdk\\inc\\wil\\Resource.h", v6);
    return v6;
  }
}
