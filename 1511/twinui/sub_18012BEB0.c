/*
 * XREFs of sub_18012BEB0 @ 0x18012BEB0
 * Callers:
 *     sub_18004F140 @ 0x18004F140 (sub_18004F140.c)
 *     sub_1800B92CC @ 0x1800B92CC (sub_1800B92CC.c)
 * Callees:
 *     sub_1800811A8 @ 0x1800811A8 (sub_1800811A8.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012BEB0(__int64 a1)
{
  char *v1; // rbx
  __int64 (__fastcall *v2)(char *); // rdi
  __int64 result; // rax

  v1 = *(char **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL));
    sub_1800811A8((__int64)v1);
    v2 = *(__int64 (__fastcall **)(char *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == sub_1800964C0 )
      return sub_1800964C0(v1);
    else
      return v2(v1);
  }
  return result;
}
