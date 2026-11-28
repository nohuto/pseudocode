/*
 * XREFs of sub_180036B40 @ 0x180036B40
 * Callers:
 *     sub_180036B98 @ 0x180036B98 (sub_180036B98.c)
 *     sub_1803F57A0 @ 0x1803F57A0 (sub_1803F57A0.c)
 *     sub_1803F5810 @ 0x1803F5810 (sub_1803F5810.c)
 *     sub_1803F5880 @ 0x1803F5880 (sub_1803F5880.c)
 *     sub_1803F58E0 @ 0x1803F58E0 (sub_1803F58E0.c)
 *     sub_1803F5A20 @ 0x1803F5A20 (sub_1803F5A20.c)
 * Callees:
 *     sub_1800FECF0 @ 0x1800FECF0 (sub_1800FECF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180036B40(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64, __int64 (__fastcall *)(), __int64 *); // rdi
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 760);
  if ( v1 )
  {
    v4 = a1;
    v2 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 *))(*(_QWORD *)v1 + 80LL);
    if ( (char *)v2 == (char *)sub_1800FECF0 )
      return sub_1800FECF0(v1, sub_18004B5B0, &v4);
    else
      return v2(v1, sub_18004B5B0, &v4);
  }
  return result;
}
