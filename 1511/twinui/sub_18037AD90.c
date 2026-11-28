/*
 * XREFs of sub_18037AD90 @ 0x18037AD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

__int64 __fastcall sub_18037AD90(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v4 = sub_18037FFF0(*(_QWORD *)(a1 + 64), a2, &v6);
  if ( v4 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 48);
    sub_180007414(&v7);
    sub_180379600(&v8, &v7);
    v4 = sub_1803799EC(&v8, v6);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  sub_180008184(&v6);
  return (unsigned int)v4;
}
