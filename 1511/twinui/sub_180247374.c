/*
 * XREFs of sub_180247374 @ 0x180247374
 * Callers:
 *     sub_18023BCA8 @ 0x18023BCA8 (sub_18023BCA8.c)
 *     sub_18023D2B8 @ 0x18023D2B8 (sub_18023D2B8.c)
 *     sub_18023D978 @ 0x18023D978 (sub_18023D978.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037F850 @ 0x18037F850 (sub_18037F850.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180247374(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, const wchar_t *a4, char a5)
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
  return EventWrite(RegHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
}
