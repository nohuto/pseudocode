/*
 * XREFs of sub_1803F8210 @ 0x1803F8210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030488 @ 0x180030488 (sub_180030488.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F8210(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL));
    sub_180030488(v1);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
