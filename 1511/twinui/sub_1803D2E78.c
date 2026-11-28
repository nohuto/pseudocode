/*
 * XREFs of sub_1803D2E78 @ 0x1803D2E78
 * Callers:
 *     sub_1803D2560 @ 0x1803D2560 (sub_1803D2560.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1803D2E78(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  int v5; // ecx
  const wchar_t *v6; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]

  v8[0] = a3;
  v8[1] = 16LL;
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v6 = L"NULL";
  if ( a4 )
    v6 = a4;
  v10 = 0;
  v8[2] = v6;
  return EventWrite(RegHandle, &stru_18065A1D0, 2u, (PEVENT_DATA_DESCRIPTOR)v8);
}
