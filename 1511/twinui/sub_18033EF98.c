/*
 * XREFs of sub_18033EF98 @ 0x18033EF98
 * Callers:
 *     sub_180315468 @ 0x180315468 (sub_180315468.c)
 *     sub_180348DB4 @ 0x180348DB4 (sub_180348DB4.c)
 *     sub_180349A00 @ 0x180349A00 (sub_180349A00.c)
 *     sub_18034C658 @ 0x18034C658 (sub_18034C658.c)
 *     sub_18034CD00 @ 0x18034CD00 (sub_18034CD00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180330928 @ 0x180330928 (sub_180330928.c)
 */

__int64 (__fastcall ***__fastcall sub_18033EF98(__int64 a1, _DWORD *a2))(_QWORD, _DWORD *)
{
  __int64 v4; // rax
  __int64 (__fastcall ***result)(_QWORD, _DWORD *); // rax

  v4 = sub_180309E58(a1);
  if ( v4 )
    return (__int64 (__fastcall ***)(_QWORD, _DWORD *))sub_180330928(v4, a2);
  result = (__int64 (__fastcall ***)(_QWORD, _DWORD *))sub_18030A118(a1);
  if ( result )
    return (__int64 (__fastcall ***)(_QWORD, _DWORD *))(**result)(result, a2);
  return result;
}
