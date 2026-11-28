/*
 * XREFs of sub_1804D66E0 @ 0x1804D66E0
 * Callers:
 *     sub_1804D5920 @ 0x1804D5920 (sub_1804D5920.c)
 * Callees:
 *     sub_1804BAB84 @ 0x1804BAB84 (sub_1804BAB84.c)
 *     sub_1804D4914 @ 0x1804D4914 (sub_1804D4914.c)
 *     sub_1804D7B3C @ 0x1804D7B3C (sub_1804D7B3C.c)
 *     sub_1804D7E30 @ 0x1804D7E30 (sub_1804D7E30.c)
 *     sub_1804D84A8 @ 0x1804D84A8 (sub_1804D84A8.c)
 *     sub_1804D9F1C @ 0x1804D9F1C (sub_1804D9F1C.c)
 */

__int64 __fastcall sub_1804D66E0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  char *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    v8 = sub_1804BAB84(a2);
    sub_1804D84A8(*((_QWORD *)RequestContext + 12), 16LL, v9, v8);
  }
  v10 = sub_1804D7B3C(a1, a2, 0LL);
  if ( v10 )
  {
    if ( a3 )
      ++*(_DWORD *)(a1 + 392);
    v11 = sub_1804D4914(v10);
    sub_1804D9F1C(v11, a3, a4);
  }
  sub_1804D7E30(a1);
  return 0LL;
}
