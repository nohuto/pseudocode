/*
 * XREFs of sub_18024620C @ 0x18024620C
 * Callers:
 *     sub_180241080 @ 0x180241080 (sub_180241080.c)
 *     sub_180243540 @ 0x180243540 (sub_180243540.c)
 *     sub_180244210 @ 0x180244210 (sub_180244210.c)
 *     sub_180245280 @ 0x180245280 (sub_180245280.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 */

__int64 __fastcall sub_18024620C(__int64 a1, const WCHAR *a2, __int64 *a3)
{
  __int64 v6; // rdi
  int v7; // ebx
  const WCHAR *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v14; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 280), &v14);
  sub_180006C98(&v13, (__int64 *)(a1 + 288));
  sub_180006C98(&v12, (__int64 *)(a1 + 296));
  sub_180141DD8(&v14);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v6 = v13;
  if ( v13 )
  {
    sub_1800C57DC((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v7 = sub_18025A340(v6, &v9);
  }
  else
  {
    v7 = -2147023728;
  }
  if ( v7 >= 0 && sub_18004C4A8(&v9, a2, -1) == 2 )
  {
    v13 = 0LL;
LABEL_13:
    *a3 = v6;
    goto LABEL_15;
  }
  v6 = v12;
  if ( v12 )
  {
    sub_1800C57DC((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v7 = sub_18025A340(v6, &v9);
  }
  else
  {
    v7 = -2147023728;
  }
  if ( v7 >= 0 )
  {
    if ( sub_18004C4A8(&v9, a2, -1) != 2 )
    {
      v7 = -2147023728;
      goto LABEL_15;
    }
    v12 = 0LL;
    goto LABEL_13;
  }
LABEL_15:
  sub_1800C57DC((__int64)&v9);
  sub_180008184(&v12);
  sub_180008184(&v13);
  return (unsigned int)v7;
}
