/*
 * XREFs of sub_1805525CC @ 0x1805525CC
 * Callers:
 *     sub_18055268C @ 0x18055268C (sub_18055268C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180552808 @ 0x180552808 (sub_180552808.c)
 *     sub_180552900 @ 0x180552900 (sub_180552900.c)
 */

__int64 __fastcall sub_1805525CC(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rdi
  __int128 v5; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-10h]
  __int64 v7; // [rsp+60h] [rbp+20h] BYREF
  __int64 v8; // [rsp+68h] [rbp+28h] BYREF
  __int64 v9; // [rsp+70h] [rbp+30h] BYREF

  v7 = a1;
  v8 = 0LL;
  sub_180008184(&v8);
  v1 = sub_180552808(&v8);
  if ( v1 >= 0 )
  {
    v7 = 0LL;
    sub_180008184(&v7);
    v1 = sub_180552900(v8, v2, &v7);
    if ( v1 >= 0 )
    {
      v9 = 0LL;
      v3 = v7;
      v5 = xmmword_1806D6D68;
      v6 = 0LL;
      sub_180008184(&v9);
      v1 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 96LL))(v3, &v5, &v9);
      sub_180008184(&v9);
    }
    sub_180008184(&v7);
  }
  sub_180008184(&v8);
  return (unsigned int)v1;
}
