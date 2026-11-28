/*
 * XREFs of Template_jjzq @ 0x1801326E8
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jjzq(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const wchar_t *a5, char a6)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  _QWORD v10[5]; // [rsp+20h] [rbp-60h] BYREF
  int v11; // [rsp+48h] [rbp-38h]
  int v12; // [rsp+4Ch] [rbp-34h]
  char *v13; // [rsp+50h] [rbp-30h]
  __int64 v14; // [rsp+58h] [rbp-28h]

  v6 = a5;
  v10[0] = a3;
  v10[1] = 16LL;
  v10[2] = a4;
  v10[3] = 16LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v11 = v8;
  v12 = 0;
  if ( !a5 )
    v6 = L"NULL";
  v10[4] = v6;
  v13 = &a6;
  v14 = 4LL;
  return EventWrite(
           Microsoft_Windows_DiagTrackHandle,
           &EscalationWorkItem_ExecutedAction,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
