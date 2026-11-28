/*
 * XREFs of Template_qzqq @ 0x180315F54
 * Callers:
 *     _lambda_e89dcdd79da7a11de0cfc6a2df4179c9_::operator() @ 0x18030CB30 (_lambda_e89dcdd79da7a11de0cfc6a2df4179c9_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, char a5, char a6)
{
  __int64 v6; // rax
  int v7; // ecx
  const wchar_t *v8; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+38h] [rbp-38h]
  int v12; // [rsp+3Ch] [rbp-34h]
  char *v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  char *v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+90h] [rbp+20h] BYREF

  v17 = a3;
  v10[0] = &v17;
  v10[1] = 4LL;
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
  v11 = v7;
  v8 = L"NULL";
  if ( a4 )
    v8 = a4;
  v12 = 0;
  v10[2] = v8;
  v14 = 4LL;
  v13 = &a5;
  v16 = 4LL;
  v15 = &a6;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogLocalLayoutEventProcessingComplete,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
