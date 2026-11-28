/*
 * XREFs of sub_18013F674 @ 0x18013F674
 * Callers:
 *     sub_1800206FC @ 0x1800206FC (sub_1800206FC.c)
 *     sub_1800207AC @ 0x1800207AC (sub_1800207AC.c)
 *     sub_18002085C @ 0x18002085C (sub_18002085C.c)
 *     sub_180020AF8 @ 0x180020AF8 (sub_180020AF8.c)
 *     sub_1800E59A8 @ 0x1800E59A8 (sub_1800E59A8.c)
 *     sub_1800E8B20 @ 0x1800E8B20 (sub_1800E8B20.c)
 *     sub_1801E2F28 @ 0x1801E2F28 (sub_1801E2F28.c)
 *     sub_1802834B0 @ 0x1802834B0 (sub_1802834B0.c)
 * Callees:
 *     sub_1800E88A0 @ 0x1800E88A0 (sub_1800E88A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013F674(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800E88A0 )
      return sub_1800E88A0(v1);
    else
      return v3(v1);
  }
  return result;
}
