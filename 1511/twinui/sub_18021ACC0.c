/*
 * XREFs of sub_18021ACC0 @ 0x18021ACC0
 * Callers:
 *     sub_18021DC10 @ 0x18021DC10 (sub_18021DC10.c)
 *     sub_18021DF40 @ 0x18021DF40 (sub_18021DF40.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_18021ACC0(__int64 a1, const WCHAR *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = (_QWORD *)(a1 + 256);
  CoTaskMemFree(*(LPVOID *)(a1 + 256));
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  return sub_1800B2050(v5, v4, a2, v6, v8, v2);
}
