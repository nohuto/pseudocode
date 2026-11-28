/*
 * XREFs of sub_1802F2148 @ 0x1802F2148
 * Callers:
 *     sub_1802EAFC0 @ 0x1802EAFC0 (sub_1802EAFC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1802F2148(__int64 *a1)
{
  __int64 v1; // rax
  bool v2; // si
  __int64 v3; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v5 = 0LL;
  v2 = 0;
  if ( (*(int (__fastcall **)(__int64 *, void *, __int64 *))(v1 + 24))(a1, &unk_1806B59E8, &v5) >= 0 )
    v2 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5) == 0;
  v3 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
