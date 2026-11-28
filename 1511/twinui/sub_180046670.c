/*
 * XREFs of sub_180046670 @ 0x180046670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 */

__int64 __fastcall sub_180046670(_RTL_CRITICAL_SECTION *a1, int a2, int a3, int a4, __int64 a5)
{
  int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v8 = (int)a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 32);
  v12 = a1;
  v13 = sub_1801142CC(a1);
  v9 = sub_180110480(v8, a2, a3, a4, a5);
  v10 = v9;
  if ( v9 < 0 )
    sub_1800E45D0(retaddr, 148LL, "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", (unsigned int)v9);
  sub_1801132E8(&v12);
  return v10;
}
