/*
 * XREFs of sub_180034C74 @ 0x180034C74
 * Callers:
 *     sub_180034BDC @ 0x180034BDC (sub_180034BDC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD2A0 @ 0x1800AD2A0 (sub_1800AD2A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180034C74(__int64 (__fastcall ****a1)(_QWORD, __int128 *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, __int128 *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, __int128 *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_1800AD2A0 )
    return sub_1800AD2A0(v4, &xmmword_1805FAA10, a2);
  else
    return v5(v4, &xmmword_1805FAA10, a2);
}
