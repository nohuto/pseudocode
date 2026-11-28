/*
 * XREFs of sub_18038473C @ 0x18038473C
 * Callers:
 *     sub_180383980 @ 0x180383980 (sub_180383980.c)
 *     sub_180383EE0 @ 0x180383EE0 (sub_180383EE0.c)
 *     sub_1803A5D50 @ 0x1803A5D50 (sub_1803A5D50.c)
 *     sub_1803A6A08 @ 0x1803A6A08 (sub_1803A6A08.c)
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 *     sub_1803A890C @ 0x1803A890C (sub_1803A890C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18038473C(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4, char a5, char a6)
{
  __int64 v6; // rax
  int v7; // ecx
  const wchar_t *v8; // rax
  const wchar_t *v10; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+28h] [rbp-48h]
  int v12; // [rsp+2Ch] [rbp-44h]
  int *v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h]
  char *v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  char *v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+98h] [rbp+28h] BYREF

  v19 = a4;
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v8 = L"NULL";
  if ( a3 )
    v8 = a3;
  v12 = 0;
  v10 = v8;
  v13 = &v19;
  v15 = &a5;
  v17 = &a6;
  v14 = 4LL;
  v16 = 4LL;
  v18 = 4LL;
  return EventWrite(RegHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)&v10);
}
