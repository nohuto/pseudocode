/*
 * XREFs of Template_qzqqzzq @ 0x180316108
 * Callers:
 *     _lambda_ce2682795a77eb31534609d86ac64546_::operator() @ 0x18030C0C0 (_lambda_ce2682795a77eb31534609d86ac64546_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqqzzq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, char a5, char a6)
{
  __int64 v6; // rax
  int v7; // ecx
  const wchar_t *v8; // rax
  int v10; // [rsp+20h] [rbp-61h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-51h] BYREF
  int v12; // [rsp+48h] [rbp-39h]
  int v13; // [rsp+4Ch] [rbp-35h]
  char *v14; // [rsp+50h] [rbp-31h]
  __int64 v15; // [rsp+58h] [rbp-29h]
  char *v16; // [rsp+60h] [rbp-21h]
  __int64 v17; // [rsp+68h] [rbp-19h]
  const WCHAR *v18; // [rsp+70h] [rbp-11h]
  __int64 v19; // [rsp+78h] [rbp-9h]
  const WCHAR *v20; // [rsp+80h] [rbp-1h]
  __int64 v21; // [rsp+88h] [rbp+7h]
  int *v22; // [rsp+90h] [rbp+Fh]
  __int64 v23; // [rsp+98h] [rbp+17h]
  int v24; // [rsp+D0h] [rbp+4Fh] BYREF

  v24 = a3;
  v11[1] = 4LL;
  v10 = 0;
  v11[0] = &v24;
  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v12 = v7;
  v13 = 0;
  v18 = &pszDefault;
  v8 = L"NULL";
  if ( a4 )
    v8 = a4;
  v20 = &pszDefault;
  v11[2] = v8;
  v15 = 4LL;
  v14 = &a5;
  v17 = 4LL;
  v16 = &a6;
  v22 = &v10;
  v19 = 2LL;
  v21 = 2LL;
  v23 = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogScrollEventProcessingComplete,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v11);
}
