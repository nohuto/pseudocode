/*
 * XREFs of _lambda_67d86160fea58c273b3d5bbd729165bc_::operator() @ 0x1800AAF88
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@wil@@QEAA@XZ @ 0x1800AA984 (--1-$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@wil@@QEAA@XZ.c)
 *     ?IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800AD220 (-IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_67d86160fea58c273b3d5bbd729165bc_::operator()(_QWORD *a1)
{
  TLG_STATUS result; // eax
  __int64 *v2; // rax
  _QWORD v3[5]; // [rsp+30h] [rbp-58h] BYREF
  int v4; // [rsp+58h] [rbp-30h]
  int v5; // [rsp+5Ch] [rbp-2Ch]
  __int64 v6; // [rsp+60h] [rbp-28h]
  int v7; // [rsp+68h] [rbp-20h]
  int v8; // [rsp+6Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 )
  {
    result = qword_1801CD868 & 0x10001;
    if ( (qword_1801CD868 & 0x10001) == qword_1801CD868 )
    {
      v3[4] = *a1;
      v5 = 0;
      v2 = (__int64 *)a1[1];
      v4 = 16;
      v6 = *v2;
      v7 = 4;
      v8 = 0;
      return TlgWrite(
               (TraceLoggingHProvider)&hProvider,
               &unk_18016D5CF,
               (LPCGUID)4,
               (LPCGUID)0x10001,
               4u,
               (EVENT_DATA_DESCRIPTOR *)v3);
    }
  }
  return result;
}
