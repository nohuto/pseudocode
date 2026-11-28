/*
 * XREFs of sub_18004B790 @ 0x18004B790
 * Callers:
 *     sub_180028A80 @ 0x180028A80 (sub_180028A80.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004BAE0 @ 0x18004BAE0 (sub_18004BAE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B790(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_18004BAE0 )
    return sub_18004BAE0(v4, &unk_18060C100, a2);
  else
    return v5(v4, &unk_18060C100, a2);
}
