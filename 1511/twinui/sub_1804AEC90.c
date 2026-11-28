/*
 * XREFs of sub_1804AEC90 @ 0x1804AEC90
 * Callers:
 *     sub_1804AD1E8 @ 0x1804AD1E8 (sub_1804AD1E8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 */

__int64 __fastcall sub_1804AEC90(const wchar_t *a1)
{
  signed __int64 v1; // rax
  signed __int64 v2; // rtt
  const wchar_t *v3; // rdx
  const wchar_t *v4; // r8
  const wchar_t *v5; // r10
  __int64 v6; // r9
  _BYTE v8[16]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+54h] [rbp-24h]
  __int64 v12; // [rsp+58h] [rbp-20h]

  _m_prefetchw(&qword_180762108);
  v1 = qword_180762108;
  do
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange64(&qword_180762108, 0LL, v1);
  }
  while ( v2 != v1 );
  v3 = (const wchar_t *)&pszDefault;
  if ( a1 )
    v3 = a1;
  sub_1801F2170((__int64)v8, v3);
  if ( v5 )
    v4 = v5;
  sub_1801F2170((__int64)v9, v4);
  v12 = v6;
  v11 = 3;
  v10 = 16;
  return WinSqmAddToStreamEx(0LL, 9252LL, 3LL, v8, 0);
}
