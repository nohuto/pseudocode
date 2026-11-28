/*
 * XREFs of sub_18004B50C @ 0x18004B50C
 * Callers:
 *     sub_180055DC4 @ 0x180055DC4 (sub_180055DC4.c)
 * Callees:
 *     sub_180051A00 @ 0x180051A00 (sub_180051A00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B50C(__int64 a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(_QWORD); // rsi
  int v4; // ecx

  try
  {
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL);
    v3 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL);
    if ( v3 == sub_180051A00 )
      v4 = sub_180051A00(v2);
    else
      v4 = v3(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL));
    **(_DWORD **)a1 = v4;
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
