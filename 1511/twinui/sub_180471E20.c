/*
 * XREFs of sub_180471E20 @ 0x180471E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180471C50 @ 0x180471C50 (sub_180471C50.c)
 */

__int64 __fastcall sub_180471E20(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  bool v4; // [rsp+30h] [rbp+8h] BYREF

  result = sub_180471C50(a1, &v4);
  if ( (int)result >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 72);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    else
      return 0LL;
  }
  return result;
}
