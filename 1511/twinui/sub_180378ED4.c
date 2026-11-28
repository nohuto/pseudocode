/*
 * XREFs of sub_180378ED4 @ 0x180378ED4
 * Callers:
 *     sub_18037F850 @ 0x18037F850 (sub_18037F850.c)
 *     sub_18038BE88 @ 0x18038BE88 (sub_18038BE88.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004AA38 @ 0x18004AA38 (sub_18004AA38.c)
 *     sub_180562DB4 @ 0x180562DB4 (sub_180562DB4.c)
 */

__int64 __fastcall sub_180378ED4(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        _QWORD *a2,
        unsigned int a3,
        __int64 *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v11[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF

  v12 = 0LL;
  sub_180008184(&v12);
  v8 = sub_18004AA38(a1, a2, a3, &v12);
  if ( v8 >= 0 )
  {
    v11[0] = 0LL;
    sub_180008184(v11);
    v8 = sub_180562DB4(v12, v11);
    if ( v8 < 0 )
      sub_180008184(&v12);
    else
      sub_180006C98(&v12, v11);
    sub_180008184(v11);
  }
  v9 = v12;
  v12 = 0LL;
  *a4 = v9;
  sub_180008184(&v12);
  return (unsigned int)v8;
}
