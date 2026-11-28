/*
 * XREFs of sub_18049E250 @ 0x18049E250
 * Callers:
 *     sub_18049D940 @ 0x18049D940 (sub_18049D940.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049DC00 @ 0x18049DC00 (sub_18049DC00.c)
 */

__int64 __fastcall sub_18049E250(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, __int128 *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  sub_180008184((__int64 *)&v5);
  v3 = sub_18049DC00(&v5);
  if ( v3 >= 0 )
    v3 = (**v5)(v5, &xmmword_180625120, a2);
  sub_180008184((__int64 *)&v5);
  return (unsigned int)v3;
}
