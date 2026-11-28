/*
 * XREFs of ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x18010E610
 * Callers:
 *     ?PublishDeviceIDWnf@@YAJ_NPEBG@Z @ 0x18010E2C4 (-PublishDeviceIDWnf@@YAJ_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180255A44 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::wnf_query_nothrow(wil *this, const struct _WNF_STATE_NAME *a2, bool *a3, void *a4, _QWORD *a5)
{
  NTSTATUS v6; // eax
  int v8; // [rsp+20h] [rbp-28h]
  ULONG v9; // [rsp+30h] [rbp-18h] BYREF
  ULONG v10; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LOBYTE(a2->Data[0]) = 0;
  *a5 = 0LL;
  v9 = 1024;
  v6 = NtQueryWnfStateData(&WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, 0LL, &v10, a3, &v9);
  if ( v6 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x1454,
             (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)(unsigned int)v6,
             v8);
  LOBYTE(a2->Data[0]) = v10 != 0;
  *a5 = v9;
  return 0LL;
}
