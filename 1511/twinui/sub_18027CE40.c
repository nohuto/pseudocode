/*
 * XREFs of sub_18027CE40 @ 0x18027CE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_18027BB3C @ 0x18027BB3C (sub_18027BB3C.c)
 */

__int64 __fastcall sub_18027CE40(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v5; // esi
  __int64 v7; // r8
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v10[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0;
  *a3 = 0;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 64), v10);
  sub_18027BB3C(&v9, *(_QWORD **)(a1 + 40), *(_QWORD **)(a1 + 48), a2);
  if ( v9 == v7 )
  {
    v5 = -2147023728;
    sub_1800E45D0((int)retaddr, 117, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", -2147023728);
  }
  else
  {
    *a3 = *(_DWORD *)(v9 + 24);
  }
  sub_180141DD8(v10);
  return v5;
}
