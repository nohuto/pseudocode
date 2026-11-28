/*
 * XREFs of sub_180110AB0 @ 0x180110AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 */

__int64 __fastcall sub_180110AB0(_RTL_CRITICAL_SECTION *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  _RTL_CRITICAL_SECTION *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  _RTL_CRITICAL_SECTION *v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 32);
  v11 = a1;
  v12 = sub_1801142CC(a1);
  v8 = sub_180110480(v7, a2, 0LL, a3, a4);
  v9 = v8;
  if ( v8 < 0 )
    sub_1800E45D0((int)retaddr, 140, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", v8);
  sub_1801132E8(&v11);
  return v9;
}
