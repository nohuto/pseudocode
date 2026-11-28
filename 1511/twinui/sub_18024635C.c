/*
 * XREFs of sub_18024635C @ 0x18024635C
 * Callers:
 *     sub_18023CA10 @ 0x18023CA10 (sub_18023CA10.c)
 *     sub_18023E930 @ 0x18023E930 (sub_18023E930.c)
 *     sub_18023EA20 @ 0x18023EA20 (sub_18023EA20.c)
 *     sub_18023EDD0 @ 0x18023EDD0 (sub_18023EDD0.c)
 *     sub_18023EE40 @ 0x18023EE40 (sub_18023EE40.c)
 *     sub_1802405B0 @ 0x1802405B0 (sub_1802405B0.c)
 *     sub_180240820 @ 0x180240820 (sub_180240820.c)
 *     sub_1802412F0 @ 0x1802412F0 (sub_1802412F0.c)
 *     sub_180241A10 @ 0x180241A10 (sub_180241A10.c)
 *     sub_180241B20 @ 0x180241B20 (sub_180241B20.c)
 *     sub_180241E40 @ 0x180241E40 (sub_180241E40.c)
 *     sub_1802424C0 @ 0x1802424C0 (sub_1802424C0.c)
 *     sub_1802425D0 @ 0x1802425D0 (sub_1802425D0.c)
 *     sub_180242680 @ 0x180242680 (sub_180242680.c)
 *     sub_180244980 @ 0x180244980 (sub_180244980.c)
 *     sub_180244B30 @ 0x180244B30 (sub_180244B30.c)
 *     sub_180244DB0 @ 0x180244DB0 (sub_180244DB0.c)
 *     sub_180245790 @ 0x180245790 (sub_180245790.c)
 *     sub_180245968 @ 0x180245968 (sub_180245968.c)
 *     sub_180245A40 @ 0x180245A40 (sub_180245A40.c)
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18024635C(__int64 a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v7 = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 280), &v8);
  sub_180006C98(&v7, (__int64 *)(a1 + 288));
  sub_180141DD8(&v8);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    *a2 = v5;
  }
  else
  {
    v2 = -2147023728;
  }
  sub_180008184(&v7);
  return v2;
}
