/*
 * XREFs of sub_18052B0E0 @ 0x18052B0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052A994 @ 0x18052A994 (sub_18052A994.c)
 */

__int64 __fastcall sub_18052B0E0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // rdi
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  v10 = a2;
  sub_180007414(&v10);
  v7 = sub_18052A994((_QWORD *)(a1 + 16), (__int64)&v10, &v11, &v12);
  sub_1800CA7D0(&v10);
  sub_1800CE624((__int64 *)&v11);
  if ( v7 >= 0 )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 8 * v12);
    return (unsigned int)(**v8)(v8, a3, a4);
  }
  return (unsigned int)v7;
}
