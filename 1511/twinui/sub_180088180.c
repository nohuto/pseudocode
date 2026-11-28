/*
 * XREFs of sub_180088180 @ 0x180088180
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B4E0 @ 0x18008B4E0 (sub_18008B4E0.c)
 *     sub_180095A10 @ 0x180095A10 (sub_180095A10.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDEDC @ 0x1800FDEDC (sub_1800FDEDC.c)
 *     sub_1801232D8 @ 0x1801232D8 (sub_1801232D8.c)
 */

__int64 __fastcall sub_180088180(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  _QWORD *v8; // r8
  __int64 v9; // rbx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+48h] [rbp+10h] BYREF
  int v16; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v13 = a2;
  v15 = 50007;
  v16 = 591;
  v6 = sub_18008B4E0(&v12, &v13, &v16, &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 783LL, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", (unsigned int)v6);
    sub_1800FDEDC(&v12);
  }
  else
  {
    v8 = a4;
    v9 = v12;
    v10 = sub_1801232D8(v12, a3, v8);
    v7 = v10;
    if ( v10 < 0 )
      sub_1800E45D0(retaddr, 784LL, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", (unsigned int)v10);
    if ( v9 )
      sub_180095A10(v9);
  }
  return v7;
}
