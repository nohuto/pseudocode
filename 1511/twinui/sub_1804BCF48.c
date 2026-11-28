/*
 * XREFs of sub_1804BCF48 @ 0x1804BCF48
 * Callers:
 *     sub_1804B9B28 @ 0x1804B9B28 (sub_1804B9B28.c)
 *     sub_1804DF0A0 @ 0x1804DF0A0 (sub_1804DF0A0.c)
 * Callees:
 *     sub_1804BD0BC @ 0x1804BD0BC (sub_1804BD0BC.c)
 */

void *__fastcall sub_1804BCF48(LPVOID *a1)
{
  LPVOID v2; // rdx
  __int64 v3; // rcx

  CoTaskMemFree(*a1);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[3]);
  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[6]);
  sub_1804BD0BC(*((unsigned int *)a1 + 14), a1[8]);
  v2 = a1[9];
  v3 = *((unsigned int *)a1 + 15);
  *((_DWORD *)a1 + 14) = 0;
  a1[8] = 0LL;
  sub_1804BD0BC(v3, v2);
  *((_DWORD *)a1 + 15) = 0;
  a1[9] = 0LL;
  return memset(a1, 0, 0x58uLL);
}
