/*
 * XREFs of sub_18027C05C @ 0x18027C05C
 * Callers:
 *     sub_18027CB60 @ 0x18027CB60 (sub_18027CB60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027C05C(__int64 a1, __int64 *a2)
{
  bool v2; // zf
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = **(_BYTE **)a1 == 0;
  v3 = *a2;
  v5 = *(_OWORD *)*(_QWORD *)(a1 + 8);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))(v3 + 48))(a2, &v5, **(_QWORD **)(a1 + 16));
  else
    return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v3 + 56))(a2, &v5);
}
