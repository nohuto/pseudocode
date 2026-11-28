/*
 * XREFs of sub_1801F4049 @ 0x1801F4049
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F41C4 @ 0x1801F41C4 (sub_1801F41C4.c)
 */

void *__fastcall sub_1801F4049(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax

  if ( qword_180761520 && (v4 = qword_180761520(qword_180761520), v4 < 0) )
  {
    *(_DWORD *)(a2 + 64) = v4;
  }
  else
  {
    if ( byte_18075E230 )
    {
      sub_1801F41C4(*(_QWORD *)(a2 + 56), a2, a3, 2147942974LL);
      __debugbreak();
    }
    *(_DWORD *)(a2 + 64) = -2147024322;
  }
  return &loc_1801F3FFF;
}
