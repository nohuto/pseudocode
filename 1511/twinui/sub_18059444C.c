/*
 * XREFs of sub_18059444C @ 0x18059444C
 * Callers:
 *     sub_18043A08C @ 0x18043A08C (sub_18043A08C.c)
 * Callees:
 *     sub_180058C04 @ 0x180058C04 (sub_180058C04.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1805942EC @ 0x1805942EC (sub_1805942EC.c)
 *     sub_180594508 @ 0x180594508 (sub_180594508.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18059444C(__int64 a1, __int64 a2, int a3, int a4)
{
  int v6; // ebp
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  volatile signed __int32 *v14; // [rsp+50h] [rbp-28h]
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF

  v15 = a2;
  v6 = a2;
  v8 = sub_1805942EC(&v13);
  v9 = sub_180058C04(&v11, &v15);
  sub_180594508(a1, v6, a3, a4, (__int64)v9, (__int64)v8);
  if ( v12 )
    sub_18011F294(v12);
  if ( v14 )
    sub_18011F294(v14);
  return a1;
}
