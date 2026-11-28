/*
 * XREFs of sub_180257648 @ 0x180257648
 * Callers:
 *     sub_180254284 @ 0x180254284 (sub_180254284.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180257648(__int64 a1, __int64 a2, int a3, int a4, char a5, const wchar_t *a6)
{
  __int64 v6; // rax
  int v7; // edx
  const wchar_t *v8; // rax
  _QWORD v10[7]; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]
  int v13; // [rsp+90h] [rbp+20h] BYREF
  int v14; // [rsp+98h] [rbp+28h] BYREF

  v14 = a4;
  v13 = a3;
  v10[0] = &v13;
  v10[1] = 4LL;
  v10[2] = &v14;
  v10[3] = 4LL;
  v10[4] = &a5;
  v10[5] = 8LL;
  if ( a6 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a6[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v12 = 0;
  v8 = L"NULL";
  if ( a6 )
    v8 = a6;
  v10[6] = v8;
  return EventWrite(RegHandle, &stru_18065A7D0, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
}
