/*
 * XREFs of Template_qzt @ 0x18031650C
 * Callers:
 *     _lambda_5ca34908152c3b162be6324dff92da0f_::operator() @ 0x18030B510 (_lambda_5ca34908152c3b162be6324dff92da0f_--operator().c)
 *     _lambda_a2544662b0e547a126dc961d6fe886d0_::operator() @ 0x18030B9DC (_lambda_a2544662b0e547a126dc961d6fe886d0_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzt(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  const wchar_t *v7; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+38h] [rbp-28h]
  int v11; // [rsp+3Ch] [rbp-24h]
  char *v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+80h] [rbp+20h] BYREF

  v14 = a3;
  v9[1] = 4LL;
  v9[0] = &v14;
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v7 = L"NULL";
  if ( a4 )
    v7 = a4;
  v11 = 0;
  v9[2] = v7;
  v13 = 4LL;
  v12 = &a5;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
}
