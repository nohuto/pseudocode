/*
 * XREFs of sub_18013A678 @ 0x18013A678
 * Callers:
 *     sub_18013A5A0 @ 0x18013A5A0 (sub_18013A5A0.c)
 * Callees:
 *     sub_18013A6C8 @ 0x18013A6C8 (sub_18013A6C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18013A678(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)sub_18013A6C8(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
