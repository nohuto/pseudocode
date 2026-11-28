/*
 * XREFs of sub_180399F28 @ 0x180399F28
 * Callers:
 *     sub_180399DFC @ 0x180399DFC (sub_180399DFC.c)
 *     sub_18053652C @ 0x18053652C (sub_18053652C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180399F28(__int64 a1, __int64 a2, int a3, int a4, const wchar_t *a5)
{
  __int64 v5; // rax
  int v6; // edx
  const wchar_t *v7; // rax
  _QWORD v9[5]; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+4Ch] [rbp-14h]
  int v12; // [rsp+80h] [rbp+20h] BYREF
  int v13; // [rsp+88h] [rbp+28h] BYREF

  v13 = a4;
  v12 = a3;
  v9[0] = &v12;
  v9[1] = 4LL;
  v9[2] = &v13;
  v9[3] = 4LL;
  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a5[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v11 = 0;
  v7 = L"NULL";
  if ( a5 )
    v7 = a5;
  v9[4] = v7;
  return EtwEventWrite(RegHandle, &stru_18065A2A0, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
}
