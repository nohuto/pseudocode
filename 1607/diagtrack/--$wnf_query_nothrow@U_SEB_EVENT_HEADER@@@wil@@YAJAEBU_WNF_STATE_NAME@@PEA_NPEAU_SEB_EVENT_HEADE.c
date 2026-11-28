/*
 * XREFs of ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18004ED8C
 * Callers:
 *     ?BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180016B4C (-BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrIfFalseMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18004EE68 (-Log_HrIfFalseMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007E8A4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<_SEB_EVENT_HEADER>(__int64 a1, char *a2, void *Buffer, ULONG *a4)
{
  unsigned __int32 v6; // edi
  const char *v7; // r9
  char v8; // di
  ULONG v9; // eax
  const char *v11; // [rsp+30h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 BufferSize; // [rsp+40h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+48h] [rbp+10h] BYREF

  BufferSize = a1;
  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  LODWORD(BufferSize) = 8;
  v6 = NtQueryWnfStateData(&WNF_SEB_SYSTEM_AC, 0LL, 0LL, &ChangeStamp, Buffer, (PULONG)&BufferSize) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    if ( (_DWORD)BufferSize != 8 && ChangeStamp )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF71,
        (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
        v7);
      __debugbreak();
    }
    v8 = 1;
    wil::details::in1diag3::Log_HrIfFalseMsg(
      retaddr,
      (void *)0xF72,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFFLL,
      1,
      (bool)"Inconsistent state data size in wnf_query",
      v11);
    v9 = ChangeStamp;
    if ( !ChangeStamp || (_DWORD)BufferSize != 8 )
      v8 = 0;
    *a2 = v8;
    if ( a4 )
      *a4 = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF70,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v6);
    return v6;
  }
}
