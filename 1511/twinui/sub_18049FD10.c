/*
 * XREFs of sub_18049FD10 @ 0x18049FD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_18049FD10(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 v4; // r9
  const WCHAR *v5; // r8
  __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  v5 = *(const WCHAR **)(*(_QWORD *)(a1 + 48) + 8LL * a2);
  do
    ++v4;
  while ( v5[v4] );
  return sub_1800B2050(a1, a2, v5, v4, v7, a3);
}
