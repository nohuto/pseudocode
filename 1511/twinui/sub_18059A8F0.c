/*
 * XREFs of sub_18059A8F0 @ 0x18059A8F0
 * Callers:
 *     sub_18059A890 @ 0x18059A890 (sub_18059A890.c)
 *     sub_18059AEDC @ 0x18059AEDC (sub_18059AEDC.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_18059A5EC @ 0x18059A5EC (sub_18059A5EC.c)
 */

__int64 __fastcall sub_18059A8F0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // r8
  int v6; // ebx
  volatile signed __int32 *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0;
  v9 = 0LL;
  v8 = 0LL;
  sub_1800CF278((__int64 *)&v8, a2);
  v6 = sub_18059A5EC((_QWORD *)(a1 + 72), &v8, v5, &v10);
  sub_1800CA7D0((__int64 *)&v8);
  sub_1800CA7D0(&v9);
  if ( v6 >= 0 )
    *a3 = v10;
  return (unsigned int)v6;
}
