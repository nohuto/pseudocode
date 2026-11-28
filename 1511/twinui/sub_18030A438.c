/*
 * XREFs of sub_18030A438 @ 0x18030A438
 * Callers:
 *     sub_180308CF4 @ 0x180308CF4 (sub_180308CF4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A050 @ 0x18030A050 (sub_18030A050.c)
 */

__int64 __fastcall sub_18030A438(__int64 **a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx

  v3 = **a1;
  v4 = sub_18030A050(*a3);
  if ( v4 )
  {
    LOBYTE(v5) = *(_BYTE *)(*(_QWORD *)v3 + 1367LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 16LL))(v4, v5);
  }
  return 1LL;
}
