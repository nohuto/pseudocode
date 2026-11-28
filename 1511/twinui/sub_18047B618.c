/*
 * XREFs of sub_18047B618 @ 0x18047B618
 * Callers:
 *     sub_180483250 @ 0x180483250 (sub_180483250.c)
 *     sub_180483D90 @ 0x180483D90 (sub_180483D90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804790E8 @ 0x1804790E8 (sub_1804790E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18047B618(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( (int)sub_1804790E8((_QWORD *)(a1 + 1432), &v5) >= 0 )
  {
    v4 = 0LL;
    v2 = v5;
    sub_180008184(&v4);
    if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v2 + 200LL))(v2, &xmmword_1806C95C0, &v4) >= 0
      && **(_DWORD **)(a1 + 416) == 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *(_QWORD *)(a1 + 1440));
    }
    sub_180008184(&v4);
  }
  return sub_180008184(&v5);
}
