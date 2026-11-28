/*
 * XREFs of sub_180258A34 @ 0x180258A34
 * Callers:
 *     sub_18023EE40 @ 0x18023EE40 (sub_18023EE40.c)
 *     sub_180242060 @ 0x180242060 (sub_180242060.c)
 *     sub_1802428E0 @ 0x1802428E0 (sub_1802428E0.c)
 *     sub_180242AF0 @ 0x180242AF0 (sub_180242AF0.c)
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180257D50 @ 0x180257D50 (sub_180257D50.c)
 */

__int64 __fastcall sub_180258A34(__int64 a1, char a2)
{
  unsigned int v4; // edi
  int v5; // ebp
  __int64 v6; // rdx
  __int64 v7; // rcx
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 152), &v9);
  v5 = *(_DWORD *)(a1 + 164);
  *(_BYTE *)(a1 + 160) = a2;
  sub_180133920(&v9);
  if ( !a2 && v5 )
  {
    v10 = a1;
    sub_180007414(&v10);
    v9 = (RTL_SRWLOCK *)a1;
    sub_180007414(&v9);
    v4 = sub_180257D50(v7, v6, *(_DWORD *)(a1 + 224), &v9);
    sub_180008184((__int64 *)&v9);
    sub_180008184(&v10);
  }
  return v4;
}
