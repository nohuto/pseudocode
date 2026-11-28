/*
 * XREFs of sub_18027CED0 @ 0x18027CED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_18027BB3C @ 0x18027BB3C (sub_18027BB3C.c)
 */

__int64 __fastcall sub_18027CED0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v5; // esi
  __int64 v7; // r8
  _QWORD *v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v11[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0;
  *a3 = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 64), v11);
  sub_18027BB3C(&v10, *(_QWORD **)(a1 + 40), *(_QWORD **)(a1 + 48), a2);
  if ( v10 == v7 )
  {
    v5 = -2147023728;
    sub_1800E45D0((int)retaddr, 130, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", -2147023728);
  }
  else
  {
    v8 = (_QWORD *)(v10 + 16);
    sub_180007414((_QWORD *)(v10 + 16));
    *a3 = *v8;
  }
  sub_180141DD8(v11);
  return v5;
}
