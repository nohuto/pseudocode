/*
 * XREFs of sub_1804C5C80 @ 0x1804C5C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804C4018 @ 0x1804C4018 (sub_1804C4018.c)
 *     sub_1804C4AA8 @ 0x1804C4AA8 (sub_1804C4AA8.c)
 */

__int64 __fastcall sub_1804C5C80(__int64 a1, IUnknown *a2, __int64 *a3)
{
  int v5; // ebx
  IUnknown *v7; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = a2;
  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v5 = sub_1804C4018(&v8, &v7);
  if ( v5 >= 0 )
    v5 = sub_1804C4AA8(a1 + 48, v8, a3);
  sub_180008184((__int64 *)&v8);
  return (unsigned int)v5;
}
