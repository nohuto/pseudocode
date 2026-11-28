/*
 * XREFs of sub_1802F26A0 @ 0x1802F26A0
 * Callers:
 *     sub_1802F2668 @ 0x1802F2668 (sub_1802F2668.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802F26A0(__int64 a1, __int64 a2, const wchar_t *a3, __int64 a4, char a5, char a6)
{
  __int64 v6; // rax
  int v7; // ecx
  const wchar_t *v8; // rax
  const wchar_t *v10; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+28h] [rbp-48h]
  int v12; // [rsp+2Ch] [rbp-44h]
  __int64 v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h]
  char *v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  char *v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h]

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
  v13 = a4;
  v14 = 16LL;
  v15 = &a5;
  v16 = 4LL;
  v17 = &a6;
  v18 = 4LL;
  return EtwEventWrite(RegHandle, &stru_180659E20, 4u, (PEVENT_DATA_DESCRIPTOR)&v10);
}
