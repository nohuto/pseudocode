/*
 * XREFs of sub_18027D220 @ 0x18027D220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18027BB3C @ 0x18027BB3C (sub_18027BB3C.c)
 *     sub_18027DA48 @ 0x18027DA48 (sub_18027DA48.c)
 */

__int64 __fastcall sub_18027D220(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v14[2]; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 64), v14);
  sub_18027BB3C(&v13, *(_QWORD **)(a1 + 40), *(_QWORD **)(a1 + 48), a2);
  v8 = v13;
  if ( v13 == v9 )
  {
    v10 = -2147023728;
    sub_1800E45D0((int)retaddr, 96, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", -2147023728);
  }
  else
  {
    v11 = a4 & a3 | *(_DWORD *)(v13 + 24) & ~a3;
    *(_DWORD *)(v13 + 24) = v11;
    if ( (v11 & 3) == 3 )
      sub_18027DA48(a1 + 40, &v13, v8);
    v10 = 0;
  }
  sub_180133920(v14);
  return v10;
}
